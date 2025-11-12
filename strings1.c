#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int i;
    int n;
    int isPal = 1;

    printf("str: ");
    scanf("%s", s);

    n = strlen(s);

    for (i = 0; i < n / 2; i++) {
        if (s[i] != s[n - i - 1]) {
            isPal = 0;
            break;
        }
    }

    if (isPal)
        printf("Palindrome\n");
    else
        printf("Not a Palindrome\n");

    return 0;
}
