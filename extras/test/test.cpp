#include "LithuanianNameDays.h"
#include "check.h"
using namespace LithuanianNameDays;
int main() {
  char b[400];
  int total = 0, days = 0;
  for (int m = 0; m < 14; m++) for (int d = 0; d < 33; d++) { int n = count(m, d); total += n; days += n > 0; CHECK(names(m, d, b, sizeof b) == n); }
  CHECK(days == 366); CHECK(total == 3177);
  CHECK(count(2, 30) == 0); CHECK(count(2, 29) > 0);
  CHECK(first(1, 1, b, sizeof b)); CHECK_STR(b, "Arvaidas");
  CHECK(names(12, 31, b, sizeof b) > 0); CHECK_STR(b, "Melanija, Mingailė, Silvestras, Gedganta, Gedgantas, Gedgantė, Melanijus, Silva, Silvas, Silvestra, Silvija, Silvijus");
  CHECK(!first(1, 1, b, 5)); CHECK_STR(b, "");
  CHECK(names(1, 1, b, 11 + 0) == 1);
  strcpy(b, "\xC4\x84\xC5\xBE" "uolas \xC5\xA0" "ar\xC5\xAB" "n\xC4\x97, Jonas"); plain(b); CHECK_STR(b, "Azuolas Sarune, Jonas");
  CHECK(names(1, 1, nullptr, 10) == 0);
  DONE;
}
