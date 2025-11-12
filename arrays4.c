#include <stdio.h>

int main() {
    int n;
    int i;
    int j;
    int count;

    printf("n: ");
    scanf("%d", &n);

    int a[n];

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("U: ");
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j])
                count++;
        }
        if (count == 1)
            printf("%d ", a[i]);
    }

    printf("\n");
    return 0;
}
