#include <stdio.h>

typedef struct {
    int x;
    int y;
    int z;
} Vector;

Vector add(Vector a, Vector b) {
    Vector c;
    c.x = a.x + b.x;
    c.y = a.y + b.y;
    c.z = a.z + b.z;
    return c;
}

int main() {
    Vector v1;
    Vector v2;
    Vector sum;

    printf("v1: ");
    scanf("%d %d %d", &v1.x, &v1.y, &v1.z);

    printf("v2: ");
    scanf("%d %d %d", &v2.x, &v2.y, &v2.z);

    sum = add(v1, v2);

    printf("sum: %d %d %d\n", sum.x, sum.y, sum.z);
    return 0;
}
