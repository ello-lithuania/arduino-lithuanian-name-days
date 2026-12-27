#include "LithuanianNameDays.h"
#include "name_days_data.h"

#include <string.h>

namespace {

// Offset of a day in the text, or -1 when there is no such day.
int32_t offsetOf(uint8_t month, uint8_t day) {
  static const uint8_t days[] = {31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
  if (month < 1 || month > 12 || day < 1 || day > days[month - 1]) return -1;
  uint16_t index = day - 1;
  for (uint8_t m = 0; m < month - 1; m++) index += days[m];
  return pgm_read_word(&NAME_DAY_OFFSETS[index]);
}

char charAt(int32_t position) {
  return static_cast<char>(pgm_read_byte(&NAME_DAY_TEXT[position]));
}

}  // namespace

namespace LithuanianNameDays {

uint8_t count(uint8_t month, uint8_t day) {
  int32_t p = offsetOf(month, day);
  if (p < 0) return 0;
  uint8_t n = 1;
  for (char c = charAt(p); c != '\0'; c = charAt(++p))
    if (c == ',') n++;
  return n;
}

uint8_t names(uint8_t month, uint8_t day, char *out, size_t size, uint8_t maxNames) {
  if (out == nullptr || size == 0) return 0;
  out[0] = '\0';
  int32_t p = offsetOf(month, day);
  if (p < 0) return 0;

  uint8_t written = 0;
  size_t used = 0;
  while (maxNames == 0 || written < maxNames) {
    size_t length = 0;
    char c;
    while ((c = charAt(p + length)) != '\0' && c != ',') length++;
    size_t separator = written ? 2 : 0;
    if (used + separator + length + 1 > size) break;
    if (separator) {
      out[used++] = ',';
      out[used++] = ' ';
    }
    for (size_t i = 0; i < length; i++) out[used++] = charAt(p + i);
    out[used] = '\0';
    written++;
    if (c == '\0') break;
    p += length + 1;
  }
  return written;
}

bool first(uint8_t month, uint8_t day, char *out, size_t size) {
  return names(month, day, out, size, 1) == 1;
}

void plain(char *text) {
  if (text == nullptr) return;
  // UTF-8 pairs, each followed by its replacement.
  static const char *const map[] = {
      "\xC4\x84" "A", "\xC4\x85" "a", "\xC4\x8C" "C", "\xC4\x8D" "c", "\xC4\x98" "E", "\xC4\x99" "e",
      "\xC4\x96" "E", "\xC4\x97" "e", "\xC4\xAE" "I", "\xC4\xAF" "i", "\xC5\xA0" "S", "\xC5\xA1" "s",
      "\xC5\xB2" "U", "\xC5\xB3" "u", "\xC5\xAA" "U", "\xC5\xAB" "u", "\xC5\xBD" "Z", "\xC5\xBE" "z"};
  char *to = text;
  for (const char *from = text; *from != '\0';) {
    bool found = false;
    for (const char *pair : map) {
      if (from[0] == pair[0] && from[1] == pair[1]) {
        *to++ = pair[2];
        from += 2;
        found = true;
        break;
      }
    }
    if (!found) *to++ = *from++;
  }
  *to = '\0';
}

}  // namespace LithuanianNameDays
