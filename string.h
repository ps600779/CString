#ifndef STRING_H
#define STRING_H

#include <stddef.h>

typedef struct string {
  char *data;
  size_t length;
  size_t capacity;
} String;

String string_new(char *str);

void string_append(String *s, char *str);

void string_print(String *s);

void string_free(String *s);

#endif // !DEBUG STRING_H
