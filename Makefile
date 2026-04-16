CC ?= gcc
CFLAGS ?= -Wall -Wextra -Wpedantic -std=c99
CPPFLAGS ?= -Isrc -Ivendor/unity/src

UNITY_SRC := vendor/unity/src/unity.c
TEST_SRC := test/test_fibo.c
FIBO_SRC := src/fibo.c

BUILD_DIR := build
TEST_BIN := $(BUILD_DIR)/test_fibo

.PHONY: all test clean

all: $(TEST_BIN)

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(TEST_BIN): $(TEST_SRC) $(FIBO_SRC) $(UNITY_SRC) | $(BUILD_DIR)
	$(CC) $(CFLAGS) $(CPPFLAGS) -o $@ $(TEST_SRC) $(FIBO_SRC) $(UNITY_SRC)

test: $(TEST_BIN)
	./$(TEST_BIN)

clean:
	rm -rf $(BUILD_DIR)
