#include <stdio.h>
#include <stdlib.h>

int gcd(int a, int b) {
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int main() {
    char s1[64], s2[64];

    fgets(s1, sizeof(s1), stdin);
    fgets(s2, sizeof(s2), stdin);

    int a = atoi(s1);
    int b = atoi(s2);

    int g = gcd(a, b);
    int p = a / g;
    int q = b / g;

    if (q == 1)
        printf("= %d\n", p);
    else
        printf("= %d/%d\n", p, q);

    return 0;
}