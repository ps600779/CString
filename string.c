#include "string.h"

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

String string_new(char *str) {
  size_t len = strlen(str);

  String s;

  s.length = len;
  s.capacity = len + 1;

  s.data = malloc(s.capacity);

  if (s.data == NULL) {
    s.length = 0;
    s.capacity = 0;
    return s;
  }

  memcpy(s.data, str, len + 1);

  return s;
}

void string_append(String *s, char *str) {
  size_t extra = strlen(str);

  size_t required = s->length + extra + 1;

  if (required > s->capacity) {
    size_t new_capacity = s->capacity ? s->capacity : 1;

    while (new_capacity < required) {
      new_capacity *= 2;
    }

    char *temp = realloc(s->data, new_capacity);

    if (temp == NULL) {
      perror("realloc : ");
      return;
    }

    s->data = temp;
    s->capacity = new_capacity;
  }

  memcpy(s->data + s->length, str, extra + 1);
  s->length += extra;
}

void string_print(String *s) { printf("%s\n", s->data); }

void string_free(String *s) {
  free(s->data);

  s->data = NULL;
  s->length = 0;
  s->capacity = 0;
}
