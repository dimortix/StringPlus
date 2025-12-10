#include "s21_string.h"

char *s21_strpbrk(const char *str1, const char *str2) {
  int flag = 0;
  char *src = S21_NULL;
  while (*str1 != '\0' && flag == 0) {
    if (s21_strchr(str2, *str1)) {
      flag = 1;
      src = (char *)str1;
    } else {
      str1++;
    }
  }
  return src;
}