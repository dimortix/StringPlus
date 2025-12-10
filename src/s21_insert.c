#include "s21_string.h"

void *s21_insert(const char *src, const char *str, s21_size_t start_index) {
  char *result = S21_NULL;
  if (src != S21_NULL && str != S21_NULL) {
    s21_size_t src_len = s21_strlen(src);
    if (start_index <= src_len) {
      s21_size_t str_len = s21_strlen(str);
      result = malloc(src_len + str_len + 1);
      if (result != S21_NULL) {
        s21_strncpy(result, src, start_index);
        result[start_index] = '\0';
        s21_strcat(result, str);
        s21_strcat(result, src + start_index);
      }
    }
  }
  return result;
}
