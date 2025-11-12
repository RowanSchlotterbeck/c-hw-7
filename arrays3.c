#include <stdio.h>

int main() {
    int n;
    int i;

    printf("n: ");
    scanf("%d", &n);

    int a[n];
    int even[n];
    int odd[n];
    int e = 0;
    int o = 0;

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            even[e++] = a[i];
        else
            odd[o++] = a[i];
    }

    printf("E: ");
    for (i = 0; i < e; i++)
        printf("%d ", even[i]);

    printf("\nO: ");
    for (i = 0; i < o; i++)
        printf("%d ", odd[i]);

    printf("\n");
    return 0;
}
