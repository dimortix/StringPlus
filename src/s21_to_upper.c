#include "s21_string.h"

static void convert_to_uppercase(char *str) {
  char *buf = str;
  while (*buf != '\0') {
    if (*buf >= 'a' && *buf <= 'z') {
      (*buf) -= 32;
    }
    buf++;
  }
}

void *s21_to_upper(const char *str) {
  char *result = S21_NULL;
  if (str != S21_NULL) {
    s21_size_t len = s21_strlen(str);
    result = malloc(len + 1);
    if (result != S21_NULL) {
      s21_strncpy(result, str, len);
      result[len] = '\0';
      convert_to_uppercase(result);
    }
  }
  return result;
}
