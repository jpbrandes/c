# Compiler and flags (includes -g for GDB debugging and warning flags)
CC = gcc
CFLAGS = -Wall -Wextra -g

# Study directories
DIRS = arrays conditional-flow files functions indexed-variables \
       malloc pointers records recursivity sequential-flow sub-algorithm

# Find all .c source files inside the listed directories
SRCS = $(foreach dir, $(DIRS), $(wildcard $(dir)/*.c))

# Generate target executable paths with .exe extension (e.g., pointers/ex1.c -> pointers/ex1.exe)
TARGETS = $(SRCS:.c=.exe)

# Default rule: 'make' compiles all exercises in the repository
all: $(TARGETS)

# Pattern rule: compiles any .c file into its corresponding .exe executable
%.exe: %.c
	$(CC) $(CFLAGS) $< -o $@

# 'make clean' removes all generated .exe files across all directories
clean:
	rm -f $(TARGETS)

.PHONY: all clean
