CC = gcc
CFLAGS ?= -std=c11 -Wall -Wextra

# turret.c contains only the problem statement and has no main function yet.
SOURCES := $(filter-out turret.c,$(wildcard *.c))
EXECUTABLES := $(SOURCES:.c=.exe)

.PHONY: all clean

all: $(EXECUTABLES)

%.exe: %.c
	$(CC) $(CFLAGS) "$<" -o "$@"

clean:
	$(RM) $(EXECUTABLES)
