#include "string.h"

int main() {
  String s = string_new("Hello");

  string_append(&s, " World");

  string_print(&s);

  string_free(&s);

  return 0;
}
