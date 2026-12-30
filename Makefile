CC      = gcc
CFLAGS  = -std=c11 -Wall -Wextra -pedantic -g
LDFLAGS =

TARGET  = bytebuf
OBJS    = main.o bytebuf.o

.PHONY: all san clean

all: $(TARGET)

main.o: main.c bytebuf.h
	$(CC) $(CFLAGS) -c main.c -o main.o

bytebuf.o: bytebuf.c bytebuf.h
	$(CC) $(CFLAGS) -c bytebuf.c -o bytebuf.o

$(TARGET): $(OBJS)
	$(CC) $(OBJS) $(LDFLAGS) -o $(TARGET)

san:
	$(MAKE) clean
	$(MAKE) CFLAGS="$(CFLAGS) -O1 -fno-omit-frame-pointer -fsanitize=address,undefined" LDFLAGS="-fsanitize=address,undefined" all

clean:
	rm -f $(OBJS) $(TARGET)
