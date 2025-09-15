# ---- Compiler & flags -------------------------------------------------------
CC       := gcc
WARNINGS := -Wall -Wshadow -pedantic -Wvla -Werror
CFLAGS  += -std=c11 -g -O0 $(WARNINGS) -MMD -MP
LDFLAGS ?=
LDLIBS  ?=

# ---- Project layout ---------------------------------------------------------
PROG := lettercount
SRCS := $(wildcard *.c)
OBJS := $(SRCS:.c=.o)
DEPS := $(OBJS:.o=.d)

.DEFAULT_GOAL := $(PROG)

# ---- Build rules ------------------------------------------------------------
$(PROG): $(OBJS)
	$(CC) $(LDFLAGS) $^ -o $@ $(LDLIBS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

-include $(DEPS)

# ---- Test helpers -----------------------------------------------------------
IN_DIR  := inputs_char
EXP_DIR := expected_char
OUT_DIR := outputs_char
TESTS := 1 2 3 4 5

.PHONY: testall test

testall: test

# LOOPS and CALLS the test% rule for each test.
test: $(PROG)
	@mkdir -p $(OUT_DIR)
	@fail=0; passed=0; \
	for i in $(TESTS); do \
		echo "Running test $$i..."; \
		if $(MAKE) --no-print-directory test$$i >/dev/null 2>&1; then \
			passed=$$((passed+1)); \
		else \
			fail=$$((fail+1)); \
		fi; \
	done; \
	echo "--------------------"; \
	echo "$$passed of $(words $(TESTS)) tests passed."; \
	if [ $$fail -ne 0 ]; then \
		echo "$$fail test(s) FAILED."; \
		exit 1; \
	fi

# Generic numbered test: e.g., `make test1` runs on inputs_char/1.txt
test%: $(PROG) FORCE
	@mkdir -p $(OUT_DIR)
	./$(PROG) $(IN_DIR)/$*.txt > $(OUT_DIR)/$*.txt
	@diff -u $(OUT_DIR)/$*.txt $(EXP_DIR)/$*.txt
	@echo "$@ OK"

FORCE:

# ---- Housekeeping -----------------------------------------------------------
.PHONY: clean
clean:
	$(RM) $(PROG) $(OBJS) $(DEPS) $(OUT_DIR)/*.txt
