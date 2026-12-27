// Prints the names of a chosen day, then the same names without Lithuanian
// letters. In a clock take the month and day from an RTC or from NTP.
#include <LithuanianNameDays.h>

void setup() {
  Serial.begin(115200);

  char text[160];
  if (LithuanianNameDays::names(6, 24, text, sizeof(text))) {
    Serial.println(text);
    LithuanianNameDays::plain(text);
    Serial.println(text);
  }

  // Only the best known name, for a 16-character display.
  char name[33];
  if (LithuanianNameDays::first(6, 24, name, sizeof(name))) {
    LithuanianNameDays::plain(name);
    Serial.println(name);
  }
}

void loop() {}
