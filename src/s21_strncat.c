#include "s21_string.h"

char *s21_strncat(char *dest, const char *str1, s21_size_t n) {
  char *ptr = dest;
  s21_size_t len = s21_strlen(str1);
  if (len < n) {
    n = len;
  }
  while (*ptr != '\0') {
    ptr++;
  }
  for (s21_size_t i = 0; i < n; i++) {
    *ptr = *str1;
    ptr++;
    str1++;
  }
  *ptr = '\0';
  return dest;
}