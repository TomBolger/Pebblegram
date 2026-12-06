// Generates the watch (C) and phone (JS) translation tables from strings.json.
//
//   node tools/build-i18n.mjs      (run from the repository root)
//
// strings.json is the single place where translations are edited; the generated
// files are committed so the Pebble build itself needs no extra tooling.
import { readFileSync, writeFileSync } from 'node:fs';

const data = JSON.parse(readFileSync('strings.json', 'utf8'));
const merged = Object.assign({}, data.common, data.clay);

function cEscape(s) {
  return s
    .replace(/\\/g, '\\\\')
    .replace(/"/g, '\\"')
    .replace(/\n/g, '\\n')
    .replace(/\t/g, '\\t');
}

function jsEscape(s) {
  return s
    .replace(/\\/g, '\\\\')
    .replace(/'/g, "\\'")
    .replace(/\n/g, '\\n')
    .replace(/\t/g, '\\t');
}

const keys = Object.keys(data.common).sort((a, b) => a.localeCompare(b, 'en'));

const cRows = keys
  .map((key) => `  {"${cEscape(key)}", "${cEscape(data.common[key])}"},`)
  .join('\n');

const c = `// Generated from strings.json by tools/build-i18n.mjs: edit that file, not this.
#include "i18n.h"

#include <string.h>

typedef struct {
  const char *en;
  const char *ru;
} I18nEntry;

// Every string the watch UI shows. Add a new one here (and to strings.json) and
// the English text keeps working before a translation exists.
static const I18nEntry s_entries[] = {
${cRows}
};

static bool s_ru;
static const char *s_last_en;
static const char *s_last_out;

void i18n_init(const char *locale) {
  s_ru = locale && locale[0] == 'r' && locale[1] == 'u' &&
         (locale[2] == '\\0' || locale[2] == '_' || locale[2] == '-');
  s_last_en = NULL;
  s_last_out = NULL;
}

bool i18n_is_ru(void) {
  return s_ru;
}

const char *i18n_tr(const char *english) {
  size_t i;
  if (!english) {
    return "";
  }
  if (!s_ru) {
    return english;
  }
  // Literals are pooled, so the same call site hits this cache every frame.
  if (english == s_last_en) {
    return s_last_out;
  }
  for (i = 0; i < sizeof(s_entries) / sizeof(s_entries[0]); i++) {
    if (strcmp(s_entries[i].en, english) == 0) {
      s_last_en = english;
      s_last_out = s_entries[i].ru;
      return s_entries[i].ru;
    }
  }
  s_last_en = english;
  s_last_out = english;
  return english;
}

bool i18n_starts_with(const char *text, const char *english_prefix) {
  const char *prefix = i18n_tr(english_prefix);
  size_t len;
  if (!text || !prefix) {
    return false;
  }
  len = strlen(prefix);
  return len > 0 && strncmp(text, prefix, len) == 0;
}

bool i18n_equals(const char *text, const char *english) {
  return text && strcmp(text, i18n_tr(english)) == 0;
}
`;

const jsKeys = Object.keys(merged).sort((a, b) => a.localeCompare(b, 'en'));
const jsRows = jsKeys
  .map((key) => `  '${jsEscape(key)}': '${jsEscape(merged[key])}',`)
  .join('\n');

const js = `// Phone-side localisation. The watch and the phone share some strings (statuses,
// the "Fwd from" quote header), so this table mirrors src/c/i18n.c; keep the two
// in sync (tools/build-i18n.mjs generates both from strings.json).
var strings = {
${jsRows}
};

var language = null;

function detect() {
  try {
    var info = Pebble.getActiveWatchInfo ? Pebble.getActiveWatchInfo() : null;
    language = info && info.language ? String(info.language) : '';
  } catch (e) {
    language = '';
  }
}

function isRu() {
  if (language === null) {
    detect();
  }
  return /^ru([_-]|$)/i.test(language);
}

// Returns the Russian text for an English key, or the key itself.
function t(english) {
  if (!isRu()) {
    return english;
  }
  return Object.prototype.hasOwnProperty.call(strings, english) ? strings[english] : english;
}

module.exports = {
  t: t,
  isRu: isRu
};
`;

writeFileSync('src/c/i18n.c', c, 'utf8');
writeFileSync('src/pkjs/i18n.js', js, 'utf8');
console.log(`wrote src/c/i18n.c (${keys.length} entries) and src/pkjs/i18n.js (${jsKeys.length} entries)`);
