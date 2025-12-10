#include "s21_string.h"

char *s21_strrchr(const char *str, int c) {
  const char *ptr = S21_NULL;
  if (str != S21_NULL) {
    s21_size_t len = s21_strlen(str);
    for (s21_size_t i = 0; i <= len; i++) {
      if (str[i] == c) {
        ptr = (str + i);
      }
    }
  }
  return (char *)ptr;
}