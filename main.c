#include "bytebuf.h"

int main(void) {
    byteBuff buff;
    create(&buff);

    int c;
    while ((c = getchar()) != EOF) {
        if (append(&buff, c) != 0) {
            fprintf(stderr, "Error while append to buff\n");
            freeBuff(&buff);
            return -1;
        }
    }

    for (int i = buff.size - 1; i >= 0; i--) {
        putchar(buff.arr[i]);
    }
    printf("\n");

    printf("Byte reallocated: %lu\n", buff.oldBytes);

    freeBuff(&buff);

    return 0;
}
