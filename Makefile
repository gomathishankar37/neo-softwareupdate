# Makefile for neo-softwareupdate
#
# Standard variables — all overridable by the build environment (e.g. Yocto).
CC      ?= gcc
CFLAGS  ?= -Wall -Wextra -O2
LDFLAGS ?=

PREFIX  ?= /usr/local
DESTDIR ?=

BINARY  := neo-softwareupdate
SRCS    := src/main.c
OBJS    := $(SRCS:.c=.o)

# Default target
all: $(BINARY)

$(BINARY): $(OBJS)
	$(CC) $(CFLAGS) $(LDFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<

install: $(BINARY)
	install -d $(DESTDIR)$(PREFIX)/bin
	install -m 0755 $(BINARY) $(DESTDIR)$(PREFIX)/bin/$(BINARY)

clean:
	rm -f $(OBJS) $(BINARY)

.PHONY: all install clean
