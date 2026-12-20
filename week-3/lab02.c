#include <stdio.h>
#include <stdlib.h>

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int main() {
    char s1[64], s2[64];

    fgets(s1, sizeof(s1), stdin);
    fgets(s2, sizeof(s2), stdin);

    long long m = atoll(s1);
    long long n = atoll(s2);

    long long g = gcd(m, n);
    long long l = m / g * n;   // หารก่อนคูณ ป้องกัน overflow

    printf("GCD: %lld\n", g);
    printf("LCM: %lld\n", l);
    return 0;
}