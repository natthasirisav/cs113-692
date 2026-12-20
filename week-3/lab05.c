#include <stdio.h>
#include <stdlib.h>

int main() {
    char s[64];
    fgets(s, sizeof(s), stdin);
    int n = atoi(s);
    int i;

    if (n < 1 || n > 26) {
        printf("-\n");
        return 0;
    }

    for (i = n - 1; i >= 0; i--) {
        printf("%c", 'a' + i);
        if (i > 0) printf("-");
    }

    for (i = 1; i < n; i++) {
        printf("-%c", 'a' + i);
    }

    printf("\n");
    return 0;
}