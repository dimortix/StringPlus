#include "s21_string.h"

static void convert_to_lowercase(char *str) {
  char *buf = str;
  while (*buf != '\0') {
    if (*buf >= 'A' && *buf <= 'Z') {
      (*buf) += 32;
    }
    buf++;
  }
}

void *s21_to_lower(const char *str) {
  char *result = S21_NULL;
  if (str != S21_NULL) {
    s21_size_t len = s21_strlen(str);
    result = malloc(len + 1);
    if (result != S21_NULL) {
      s21_strncpy(result, str, len);
      result[len] = '\0';
      convert_to_lowercase(result);
    }
  }
  return result;
}
