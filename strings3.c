#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int count[256] = {0};
    int i;

    printf("str: ");
    scanf("%s", s);

    for (i = 0; s[i] != '\0'; i++)
        count[(unsigned char)s[i]]++;

    for (i = 0; i < 256; i++) {
        if (count[i] > 0)
            printf("%c:%d ", i, count[i]);
    }

    printf("\n");
    return 0;
}
