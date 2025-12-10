#include "s21_string.h"

const char *s21_scan_float(const char *str, format_spec_t *spec, va_list *args,
                           int *count) {
  const char *result = NULL;
  str = s21_skip_whitespace(str);
  if (*str) {
    int parsed_chars = 0;
    long double value = s21_parse_float(&str, spec->width, &parsed_chars);
    if (parsed_chars > 0) {
      if (!spec->suppress) {
        s21_assign_float_value(args, spec, value);
      }
      *count = 1;
      result = str;
    }
  }
  const char *ret = result;
  return ret;
}
