#include "s21_string.h"

void *s21_trim(const char *src, const char *trim_chars) {
  char *result = S21_NULL;

  if (src != S21_NULL && trim_chars != S21_NULL) {
    s21_size_t src_len = s21_strlen(src);
    s21_size_t start = s21_strspn(src, trim_chars);

    s21_size_t end = src_len;
    while (end > start && s21_strrchr(trim_chars, src[end - 1])) {
      end--;
    }

    s21_size_t new_len = (end > start ? end - start : 0);

    result = malloc(new_len + 1);
    if (result != S21_NULL) {
      if (new_len > 0) {
        s21_strncpy(result, src + start, new_len);
      }
      result[new_len] = '\0';
    }
  }
  return result;
}
