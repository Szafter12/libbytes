#ifndef BYTEBUF
#define BYTEBUF

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char *arr;
    size_t size;
    size_t capacity;
    size_t oldBytes;
} byteBuff;

void freeBuff(byteBuff *buff);
void create(byteBuff *buff);
int append(byteBuff *buff, char c);

#endif // BYTEBUF
