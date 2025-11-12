#include <stdio.h>

int main() {
    int n;
    int i;
    int pos;
    int val;

    printf("n: ");
    scanf("%d", &n);

    int a[n + 1];

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("pos val: ");
    scanf("%d %d", &pos, &val);

    for (i = n; i >= pos; i--)
        a[i] = a[i - 1];

    a[pos - 1] = val;
    n++;

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\n");
    return 0;
}
