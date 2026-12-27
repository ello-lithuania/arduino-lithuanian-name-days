# LithuanianNameDays

Lithuanian name days on a microcontroller: for a clock, a wall calendar or a small display.

```cpp
#include <LithuanianNameDays.h>

char text[160];
LithuanianNameDays::names(6, 24, text, sizeof(text));   // names of 24 June
LithuanianNameDays::plain(text);                        // without Lithuanian letters
```

| Function | What it does |
|---|---|
| `count(month, day)` | number of names on the day, 0 when there is no such day |
| `names(month, day, out, size, maxNames)` | writes the names, separated by commas; only whole names |
| `first(month, day, out, size)` | writes only the best known name |
| `plain(text)` | replaces ą, č, ę, ė, į, š, ų, ū, ž with plain letters |

The data takes about 28 kB of flash, so it needs a board with more than the 32 kB of an Uno or a Nano: a Mega, ESP8266, ESP32, SAMD or RP2040 board. It uses no RAM besides your own buffer.

The library knows nothing about the current date. Take the month and day from an RTC or from NTP.

The name day data is licensed under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). It comes from the [Lithuanian name day calendar](https://dovanasuvardu.lt/vardadieniai/) of Dovanos su vardu, the shop that also maintains this library.

## Install

Copy the repository into the `libraries` folder of your sketchbook, or use *Sketch > Include Library > Add .ZIP Library* in the Arduino IDE.

## License

MIT, see [LICENSE](LICENSE).
