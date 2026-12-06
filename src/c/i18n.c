// Generated from strings.json by tools/build-i18n.mjs: edit that file, not this.
#include "i18n.h"

#include <string.h>

typedef struct {
  const char *en;
  const char *ru;
} I18nEntry;

// Every string the watch UI shows. Add a new one here (and to strings.json) and
// the English text keeps working before a translation exists.
static const I18nEntry s_entries[] = {
  {"Action unavailable", "Действие недоступно"},
  {"Archive Chat", "В архив"},
  {"Archived", "В архиве"},
  {"Auth failed", "Ошибка авторизации"},
  {"Bridge busy", "Канал занят"},
  {"Cancel", "Отмена"},
  {"Canned message", "Быстрый ответ"},
  {"Canned Message", "Быстрый ответ"},
  {"Chat action failed", "Действие не выполнено"},
  {"Chats failed", "Ошибка загрузки чатов"},
  {"Command failed", "Команда не выполнена"},
  {"Command send fail", "Сбой отправки"},
  {"Connecting", "Соединение"},
  {"Connecting...", "Соединение..."},
  {"Continue draft", "Черновик"},
  {"Could not draw the QR code.", "Не удалось нарисовать QR-код."},
  {"Decoding", "Декодирование"},
  {"Delete", "Удалить"},
  {"Delete %s?", "Удалить «%s»?"},
  {"Delete Chat", "Удалить чат"},
  {"Delete chat?", "Удалить чат?"},
  {"Delete failed", "Не удалось удалить"},
  {"Delete Message", "Удалить сообщение"},
  {"Deleted", "Удалено"},
  {"Deleting...", "Удаление..."},
  {"Dictate Reply", "Ответ голосом"},
  {"Dictation failed", "Не распознано"},
  {"Done", "Готово"},
  {"Downloading", "Скачивание"},
  {"Edit by Keyboard", "Правка с клавиатуры"},
  {"Edit by Voice", "Правка голосом"},
  {"Edit failed", "Не удалось изменить"},
  {"Edit message", "Правка"},
  {"Edit Message", "Изменить сообщение"},
  {"Edit message...", "Правка..."},
  {"Edited", "Изменено"},
  {"Editing...", "Правка..."},
  {"Emoji", "Эмодзи"},
  {"Error", "Ошибка"},
  {"Fetching", "Получение"},
  {"Fetching chats...", "Получение чатов..."},
  {"Forwarded", "Переслано"},
  {"Fwd from ", "От "},
  {"Fwd from %s\n%s", "От %s\n%s"},
  {"GIF", "GIF"},
  {"GIF failed", "GIF не загрузился"},
  {"Go Back", "Назад"},
  {"Go to Bottom", "К последнему"},
  {"Keyboard", "Клавиатура"},
  {"Loading", "Загрузка"},
  {"Loading messages...", "Загрузка сообщений..."},
  {"Loading newer...", "Загрузка новых..."},
  {"Loading older...", "Загрузка старых..."},
  {"Loading...", "Загрузка..."},
  {"Login failed", "Ошибка входа"},
  {"Login needs attention", "Нужен вход"},
  {"Mark as Unread", "Непрочитанное"},
  {"Marked unread", "Непрочитанное"},
  {"Memory low", "Мало памяти"},
  {"Menu unavailable", "Меню недоступно"},
  {"Message", "Сообщение"},
  {"Message dropped", "Сообщение потеряно"},
  {"Message not loaded", "Сообщение не загружено"},
  {"Message...", "Сообщение..."},
  {"Messages failed", "Ошибка загрузки"},
  {"Mute Chat", "Без звука"},
  {"Muted", "Без звука"},
  {"Newer failed", "Не удалось загрузить новые"},
  {"No canned messages", "Нет быстрых ответов"},
  {"No chats yet", "Чатов пока нет"},
  {"No edit target", "Нечего править"},
  {"No messages here yet", "Сообщений пока нет"},
  {"No older messages", "Выше сообщений нет"},
  {"Not enough memory", "Не хватает памяти"},
  {"not sent", "не ушло"},
  {"Not sent - reopen keyboard to retry", "Не отправлено — откройте клавиатуру"},
  {"Nothing to send", "Нечего отправлять"},
  {"Older failed", "Не удалось загрузить старые"},
  {"Photo", "Фото"},
  {"Photo failed", "Фото не загрузилось"},
  {"Photo transfer failed", "Фото не передано"},
  {"Preparing", "Подготовка"},
  {"QR login failed", "Вход по QR не удался"},
  {"React", "Реакция"},
  {"Reacted", "Реакция поставлена"},
  {"Reacting...", "Ставим реакцию..."},
  {"Reaction failed", "Реакция не поставлена"},
  {"Receiving", "Приём"},
  {"Remove", "Убрать"},
  {"Removing...", "Убираем..."},
  {"Reply", "Ответ"},
  {"Reply...", "Ответ..."},
  {"Requesting", "Запрос"},
  {"Requesting Telegram login...", "Запрос входа в Telegram..."},
  {"Resizing", "Сжатие"},
  {"Retrying", "Повтор"},
  {"Scan in Telegram", "Сканируйте QR"},
  {"Select: QR login", "Выбрать: QR-вход"},
  {"Send", "Отправить"},
  {"Send failed", "Не отправлено"},
  {"Send failed: the watch sent an empty message.", "Не отправлено: пустое сообщение."},
  {"Sending", "Отправка"},
  {"Sending chats...", "Отправка чатов..."},
  {"Sending...", "Отправка..."},
  {"sent", "ушло"},
  {"Sent", "Отправлено"},
  {"Starting QR login...", "Запуск QR-входа..."},
  {"Telegram connected", "Telegram подключён"},
  {"Type message", "Введите текст"},
  {"Type Reply", "Набрать ответ"},
  {"Updating...", "Обновление..."},
  {"View Forward", "Пересланное"},
  {"View Full Message", "Весь текст"},
  {"View Quote", "Цитата"},
  {"Voice", "Голосом"},
  {"Waiting phone", "Ждём телефон"},
  {"Yes|No|On my way|Call you later|Thanks", "Да|Нет|Уже в пути|Перезвоню|Спасибо"},
  {"You", "Вы"},
  {"You can try again now: open Pebblegram again, or press Select for QR login.", "Можно попробовать снова: откройте Pebblegram или нажмите Select для входа по QR."},
};

static bool s_ru;
static const char *s_last_en;
static const char *s_last_out;

void i18n_init(const char *locale) {
  s_ru = locale && locale[0] == 'r' && locale[1] == 'u' &&
         (locale[2] == '\0' || locale[2] == '_' || locale[2] == '-');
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
