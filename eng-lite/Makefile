# eng-lite: Teaching-Level Embedded Software Engineering Toolchain
#
# This Makefile demonstrates the five pillars of an embedded CI pipeline:
#   all      — Build the application
#   check    — Static analysis gate (cppcheck)
#   test     — Unit tests (Ceedling + Unity)
#   coverage — Coverage report (gcov → gcovr → HTML)
#   trace    — Traceability matrix (@req → test mapping)
#
# Works on any Linux host. No hardware, no cross-compiler needed.
# Override CC for cross-compilation:  make CC=arm-none-eabi-gcc

CC      ?= gcc
CFLAGS  += -std=c99 -pedantic -Wall -Wextra -Werror -Wshadow
CFLAGS  += -Iinclude
LDFLAGS += -lm

SRCDIR  = src
OBJDIR  = build/obj
BINDIR  = build/bin
TARGET  = $(BINDIR)/sensor_app

SRCS    = $(wildcard $(SRCDIR)/*.c)
OBJS    = $(SRCS:$(SRCDIR)/%.c=$(OBJDIR)/%.o)
DEPS    = $(OBJS:.o=.d)

.PHONY: all clean check test trace coverage ci

all: $(TARGET)

$(TARGET): $(OBJS)
	@mkdir -p $(BINDIR)
	$(CC) $(OBJS) -o $@ $(LDFLAGS)
	@echo "=== Build: $(TARGET) ready ==="

$(OBJDIR)/%.o: $(SRCDIR)/%.c
	@mkdir -p $(OBJDIR)
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

clean:
	rm -rf build/

check:
	bash scripts/check.sh

test:
	ceedling test:all

coverage:
	ceedling gcov:all
	ceedling utils:gcov
	@mkdir -p build/coverage
	@cp build/artifacts/gcov/GcovCoverageResults.html build/coverage/index.html
	@cp build/artifacts/gcov/GcovCoverageResults.css build/coverage/GcovCoverageResults.css 2>/dev/null || true
	@echo "=== Coverage report: build/coverage/index.html ==="

trace:
	python3 scripts/trace.py

# Full CI simulation — any stage failure stops the pipeline, like a real safety gate.
ci: clean all check test coverage trace
	@echo "=========================================="
	@echo "  eng-lite CI Pipeline: ALL PASSED"
	@echo "=========================================="

-include $(DEPS)
