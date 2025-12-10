#ifndef S21_STRING_H
#define S21_STRING_H

#include <ctype.h>
#include <float.h>
#include <limits.h>
#include <math.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#ifndef S21_NULL
#define S21_NULL ((void *)0)
#endif

typedef unsigned long s21_size_t;

typedef struct {
  int suppress;
  int width;
  char length;
  char specifier;
} format_spec_t;

int s21_sscanf(const char *str, const char *format, ...);

// eldreday
int s21_handle_literal_match(const char **str_ptr, const char **fmt_ptr);
int s21_process_specifier(const char **str_ptr, const char **fmt_ptr,
                          va_list *args, int *successful_conversions,
                          const char *original_str);
const char *s21_parse_format_spec(const char *format, format_spec_t *spec);
const char *s21_skip_whitespace(const char *str);
void s21_assign_string_value(va_list *args, const char *start, int len);
const char *s21_scan_string(const char *str, format_spec_t *spec, va_list *args,
                            int *count);
void s21_assign_char_value(va_list *args, const char *str, int width);
const char *s21_scan_char(const char *str, format_spec_t *spec, va_list *args,
                          int *count);
void s21_assign_integer_value(va_list *args, format_spec_t *spec,
                              long long value);
const char *s21_scan_integer(const char *str, format_spec_t *spec,
                             va_list *args, int *count);
void s21_assign_float_value(va_list *args, format_spec_t *spec,
                            long double value);
const char *s21_scan_float(const char *str, format_spec_t *spec, va_list *args,
                           int *count);
void s21_assign_pointer_value(va_list *args, unsigned long long value);
const char *s21_scan_pointer(const char *str, format_spec_t *spec,
                             va_list *args, int *count);
int s21_char_to_digit(char c, int base);
long long s21_parse_integer(const char **str, int base, int width,
                            int *parsed_chars);
int s21_parse_sign(const char **ptr, int *chars_read, int max_width);
long double s21_parse_integer_part(const char **ptr, int *chars_read,
                                   int max_width, int *has_digits);
void s21_parse_fraction_part(const char **ptr, int *chars_read, int max_width,
                             long double *fraction, long double *divisor,
                             int *has_digits);
void s21_parse_exponent(const char **ptr, int *chars_read, int max_width,
                        long double *result);
long double s21_parse_float(const char **str, int width, int *parsed_chars);
void s21_process_percent(const char **str_ptr, const char **fmt_ptr,
                         va_list *args, int *successful_conversions,
                         int *continue_parsing, const char *str);

// mygeetoq
s21_size_t s21_strlen(const char *str);
char *s21_strncat(char *dest, const char *src, s21_size_t n);
int s21_strncmp(const char *str1, const char *str2, s21_size_t n);
char *s21_strncpy(char *dest, const char *src, s21_size_t n);
char *s21_strchr(const char *str, int c);
char *s21_strrchr(const char *str, int c);
s21_size_t s21_strcspn(const char *str1, const char *str2);
char *s21_strpbrk(const char *str1, const char *str2);
char *s21_strstr(const char *haystack, const char *needle);
char *s21_strerror(int errnum);
char *s21_strtok(char *str, const char *delim);

// fernaani
void *s21_memchr(const void *str, int c, s21_size_t n);
int s21_memcmp(const void *str1, const void *str2, s21_size_t n);
void *s21_memcpy(void *dest, const void *src, s21_size_t n);
void *s21_memset(void *str, int c, s21_size_t n);

// sprintf function
int s21_sprintf(char *str, const char *format, ...);

// special string functions
void *s21_to_upper(const char *str);
void *s21_to_lower(const char *str);
void *s21_insert(const char *src, const char *str, s21_size_t start_index);
void *s21_trim(const char *src, const char *trim_chars);

// utility functions
char *s21_strcpy(char *dest, const char *src);
char *s21_strcat(char *dest, const char *src);
s21_size_t s21_strspn(const char *str1, const char *str2);

#endif
