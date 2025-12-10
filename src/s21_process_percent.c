#include "s21_string.h"

void s21_process_percent(const char **str_ptr, const char **fmt_ptr,
                         va_list *args, int *successful_conversions,
                         int *continue_parsing, const char *str) {
  if (*((*fmt_ptr) + 1) == '%') {
    *continue_parsing = s21_handle_literal_match(str_ptr, fmt_ptr);
    if (*continue_parsing) (*fmt_ptr)++;
  } else {
    *continue_parsing = s21_process_specifier(str_ptr, fmt_ptr, args,
                                              successful_conversions, str);
  }
}
