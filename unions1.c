#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data d;

    d.i = 10;
    printf("int: %d\n", d.i);

    d.f = 3.14;
    printf("float: %.2f\n", d.f);

    d.c = 'A';
    printf("char: %c\n", d.c);

    printf("size: %lu\n", sizeof(d));
    return 0;
}
