CFLAGS = -Wall -Wextra -Werror -std=c11 -g
GCOV_FLAGS = -fprofile-arcs -ftest-coverage

UNAME_S := $(shell uname -s)
ifeq ($(UNAME_S), Darwin)
	TEST_FLAGS = -lcheck -lm
	OPEN_CMD = open
	CC = gcc-13
	GCOV_CMD = gcov
else ifeq ($(UNAME_S), Linux)
	TEST_FLAGS = -lcheck -lm -lpthread
	OPEN_CMD = xdg-open
	CC = gcc
	GCOV_CMD = gcov
else
	TEST_FLAGS = -lcheck -lm -lpthread
	OPEN_CMD = start
	CC = gcc
	GCOV_CMD = gcov
endif

AR = ar
ARFLAGS = rcs

SOURCES = \
	s21_memchr.c \
	s21_memcmp.c \
	s21_memcpy.c \
	s21_memset.c \
	s21_strncat.c \
	s21_strchr.c \
	s21_strncmp.c \
	s21_strncpy.c \
	s21_strcspn.c \
	s21_strerror.c \
	s21_strlen.c \
	s21_strpbrk.c \
	s21_strrchr.c \
	s21_strstr.c \
	s21_strtok.c \
	s21_sprintf.c \
	s21_sscanf.c \
	s21_to_upper.c \
	s21_to_lower.c \
	s21_insert.c \
	s21_trim.c \
	s21_assign_char_value.c \
	s21_assign_float_value.c \
	s21_assign_integer_value.c \
	s21_assign_pointer_value.c \
	s21_assign_string_value.c \
	s21_char_to_digit.c \
	s21_handle_literal_match.c \
	s21_parse_exponent.c \
	s21_parse_float.c \
	s21_parse_format_spec.c \
	s21_parse_fraction_part.c \
	s21_parse_integer.c \
	s21_parse_integer_part.c \
	s21_parse_sign.c \
	s21_process_percent.c \
	s21_process_specifier.c \
	s21_scan_char.c \
	s21_scan_float.c \
	s21_scan_integer.c \
	s21_scan_pointer.c \
	s21_scan_string.c \
	s21_skip_whitespace.c \
	utils.c

OBJECTS = $(SOURCES:.c=.o)

TEST_SOURCES = test_s21_string.c
TEST_OBJECTS = $(TEST_SOURCES:.c=.o)

LIBRARY = s21_string.a

TEST_EXEC = test_s21_string
TEST_EXEC1 = test

.PHONY: all clean test gcov_report asan_test

all: s21_string.a

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

s21_string.a: $(OBJECTS)
	$(AR) $(ARFLAGS) $@ $^

test: $(TEST_EXEC)
	./$(TEST_EXEC)

$(TEST_EXEC): $(TEST_OBJECTS) $(OBJECTS)
	$(CC) $(CFLAGS) $^ -o $@ $(TEST_FLAGS)

gcov_report:
	@echo "Запуск тестов с флагами покрытия"
	$(CC) $(CFLAGS) $(GCOV_FLAGS) $(SOURCES) $(TEST_SOURCES) -o $(TEST_EXEC)_gcov $(TEST_FLAGS)
	-./$(TEST_EXEC)_gcov
	@echo "Создание отчета о покрытии"
	for file in $(SOURCES); do \
		base_name=$$(basename $$file .c); \
		if [ -f $(TEST_EXEC)_gcov-$$base_name.gcno ]; then \
			cp $(TEST_EXEC)_gcov-$$base_name.gcno $$base_name.gcno; \
		fi; \
		if [ -f $(TEST_EXEC)_gcov-$$base_name.gcda ]; then \
			cp $(TEST_EXEC)_gcov-$$base_name.gcda $$base_name.gcda; \
		fi; \
	done
	$(GCOV_CMD) $(SOURCES)
	lcov -t "s21_string" -o s21_string.info -c -d .
	genhtml -o report s21_string.info
	@echo "========================================"
	@echo "Отчет о покрытии успешно сгенерирован!"
	@echo "Открыть в браузере: file://$(shell pwd)/report/index.html"
	@echo "========================================"
	@echo "Открытие отчета в браузере..."
	$(OPEN_CMD) report/index.html

clean:
	rm -f *.o *.a *.d *.gcno *.gcda *.gcov *.info $(TEST_EXEC) $(TEST_EXEC)_gcov
	rm -rf report