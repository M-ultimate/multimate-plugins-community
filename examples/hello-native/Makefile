# Sibling checkout of github.com/M-ultimate/multimate-contracts.
CONTRACTS ?= ../../../multimate-contracts
INC := $(CONTRACTS)/include
CFLAGS ?= -std=c11 -O2 -Wall -Wextra -Werror -fvisibility=hidden -fPIC -I$(INC)

all: libhello.so host_test

libhello.so: hello.c $(INC)/multimate_plugin.h
	$(CC) $(CFLAGS) -shared -o $@ hello.c

host_test: host_test.c $(INC)/multimate_plugin.h
	$(CC) -std=c11 -Wall -Wextra -Werror -I$(INC) -o $@ host_test.c -ldl

test: all
	./host_test ./libhello.so

clean:
	rm -f libhello.so host_test
.PHONY: all test clean
