#include <stdio.h>

enum Error { SUCCESS, FILE_NOT_FOUND, PERMISSION_DENIED };

enum Error simulateOp(int n) {
    if (n == 0) return SUCCESS;
    else if (n == 1) return FILE_NOT_FOUND;
    else return PERMISSION_DENIED;
}

int main() {
    int n;
    enum Error e;

    printf("code: ");
    scanf("%d", &n);

    e = simulateOp(n);

    switch (e) {
        case SUCCESS: printf("Success\n"); break;
        case FILE_NOT_FOUND: printf("File not found\n"); break;
        case PERMISSION_DENIED: printf("Permission denied\n"); break;
    }

    return 0;
}
