# 1. Define the compiler and standard flags
CC = clang
CFLAGS = -g

# 2. Automatically find ALL .c files in the current directory
SRCS = $(wildcard *.c)

# 3. Create a list of target executables by replacing .c with .exe
TARGETS = $(SRCS:.c=.exe)

# 4. Default rule: build all targets
all: $(TARGETS)

# 5. The Pattern Rule: How to build ANY .exe from a matching .c file
%.exe: %.c
	$(CC) $(CFLAGS) $< -o $@

# 6. Clean all executables
clean:
	rm -f *.exe

# 7. The Run Command: Compile (if needed) and run immediately
run-%: %.exe
	./$<