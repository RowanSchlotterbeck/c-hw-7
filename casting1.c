#include <stdio.h>

int main() {
    int x;
    float y;

    printf("int: ");
    scanf("%d", &x);

    y = (float)x;

    printf("int: %d\n", x);
    printf("float: %.2f\n", y);

    return 0;
}
