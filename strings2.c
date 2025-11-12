#include <stdio.h>

int mystrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

int main() {
    char s[100];

    printf("str: ");
    scanf("%s", s);

    printf("len: %d\n", mystrlen(s));
    return 0;
}
