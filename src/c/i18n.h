#pragma once

// Small hand-rolled localisation for the watch UI.
//
// Pebble has no gettext and the whole app is one .c file, so strings are looked
// up by their English text and call sites stay readable:
//
//     show_status(_("Sending..."));
//
// A string with no translation is shown in English, so adding a new UI string
// never breaks a language. To add a language: add a column to the table in
// i18n.c and a branch to i18n_init().

#include <stdbool.h>

// `locale` is an ISO name from i18n_get_system_locale(), e.g. "ru" or "ru_RU".
void i18n_init(const char *locale);

bool i18n_is_ru(void);

// Returns the translation of `english`, or `english` itself.
const char *i18n_tr(const char *english);

// strncmp(text, translated(english_prefix), strlen(prefix)) == 0.
bool i18n_starts_with(const char *text, const char *english_prefix);

// strcmp(text, translated(english)) == 0.
bool i18n_equals(const char *text, const char *english);

#define _(english) i18n_tr(english)
