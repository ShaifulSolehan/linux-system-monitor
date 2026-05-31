CC=gcc

CFLAGS=-Wall -Wextra -Iinclude

SRC=src/main.c src/memory.c

TARGET=monitor

all:
	$(CC) $(SRC) $(CFLAGS) -o $(TARGET)

clean:
	rm -f $(TARGET)