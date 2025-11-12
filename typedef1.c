#include <stdio.h>

typedef int Integer;

int main() {
    Integer a;
    Integer b;
    Integer sum;
    Integer diff;

    printf("a b: ");
    scanf("%d %d", &a, &b);

    sum = a + b;
    diff = a - b;

    printf("sum: %d\n", sum);
    printf("diff: %d\n", diff);

    return 0;
}
