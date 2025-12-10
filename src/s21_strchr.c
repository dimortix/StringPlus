#include "s21_string.h"

char *s21_strchr(const char *str, int c) {
  const char *ptr = S21_NULL;
  int flag = 0;
  if (str == S21_NULL) {
    flag = 1;
  }
  s21_size_t len = 0;
  if (flag == 0) {
    len = s21_strlen(str);
  }
  for (s21_size_t i = 0; i <= len && flag == 0; i++) {
    if (str[i] == (char)c) {
      ptr = (str + i);
      flag = 1;
    }
  }
  return (char *)ptr;
}