#include "s21_string.h"

char *s21_strncpy(char *dest, const char *str1, s21_size_t n) {
  s21_size_t i;
  for (i = 0; i < n && str1[i] != '\0'; i++) {
    dest[i] = str1[i];
  }
  for (; i < n; i++) {
    dest[i] = '\0';
  }
  return dest;
}