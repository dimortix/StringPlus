#include "s21_string.h"

const char *s21_skip_whitespace(const char *str) {
  const char *result = str;
  while (isspace(*result)) result++;
  return result;
}
