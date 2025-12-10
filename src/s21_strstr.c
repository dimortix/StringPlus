#include "s21_string.h"

char *s21_strstr(const char *haystack, const char *needle) {
  char *result = S21_NULL;
  int flag = 0;

  if (haystack == S21_NULL || needle == S21_NULL) {
    return result;
  }

  if (*needle == '\0') {
    return (char *)(haystack);
  }

  s21_size_t needle_len = s21_strlen(needle);
  s21_size_t haystack_len = s21_strlen(haystack);

  if (haystack_len < needle_len) {
    return result;
  }

  for (s21_size_t i = 0; i <= haystack_len - needle_len && flag == 0; i++) {
    s21_size_t j;
    int not_found = 0;
    for (j = 0; j < needle_len && not_found == 0; j++) {
      if (haystack[i + j] != needle[j]) {
        not_found = 1;
      }
    }
    if (j == needle_len) {
      result = (char *)(haystack + i);
      flag = 1;
    }
  }

  return result;
}
