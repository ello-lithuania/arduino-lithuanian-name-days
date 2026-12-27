#ifndef LITHUANIAN_NAME_DAYS_H
#define LITHUANIAN_NAME_DAYS_H

#include <stddef.h>
#include <stdint.h>

// Lithuanian name days. The data stays in flash (about 28 kB).
namespace LithuanianNameDays {

// Number of names on a day (month 1-12, day 1-31), 0 when there is no such day.
uint8_t count(uint8_t month, uint8_t day);

// Writes the names of a day as "Name, Name" in UTF-8. Only whole names are
// written, so a small buffer gets fewer of them. maxNames 0 means all.
// Returns how many names were written.
uint8_t names(uint8_t month, uint8_t day, char *out, size_t size, uint8_t maxNames = 0);

// Writes only the best known name of the day. Returns false when it does not
// fit or there is no such day.
bool first(uint8_t month, uint8_t day, char *out, size_t size);

// Replaces Lithuanian letters with plain Latin ones in place, for displays
// that cannot show them.
void plain(char *text);

}  // namespace LithuanianNameDays

#endif
