#include <stdio.h>

int main() {
    double d;
    int i;

    printf("double: ");
    scanf("%lf", &d);

    i = (int)d;

    printf("double: %.2lf\n", d);
    printf("int: %d\n", i);

    return 0;
}

