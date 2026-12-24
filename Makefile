CC = cc
CFLAGS = -Wall -Wextra -std=c11

all: metaos

metaos: src/main.c
	$(CC) $(CFLAGS) -o metaos src/main.c

clean:
	rm -f metaos

.PHONY: all clean
