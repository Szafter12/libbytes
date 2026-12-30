#include "bytebuf.h"

void create(byteBuff *buff) {
    buff->size = 0;
    buff->capacity = 4;
    buff->oldBytes = 0;
    buff->arr = (char *)malloc(buff->capacity);
}

int append(byteBuff *buff, char c) {
    if (buff == NULL) {
        fprintf(stderr, "Error while append to the table\n");
        return -1;
    }

    if (buff->size == buff->capacity) {
        buff->oldBytes += buff->size;

        size_t newCapacity = buff->capacity *= 2;

        char *newPtr = (char *)realloc(buff->arr, newCapacity);
        if (newPtr == NULL) {
            fprintf(stderr, "Error while append to the table\n");
            return -1;
        }

        buff->capacity = newCapacity;
        buff->arr = newPtr;
    }

    buff->arr[buff->size++] = c;
    return 0;
}

void freeBuff(byteBuff *buff) {
    free(buff->arr);
    buff->arr = NULL;
    buff->capacity = 0;
    buff->oldBytes = 0;
    buff->size = 0;
}
