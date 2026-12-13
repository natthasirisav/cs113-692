#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    int ch = getchar();

    if (ch >= 'a' && ch <= 'z') {
        printf("lower case\n");
    } else if (ch >= 'A' && ch <= 'Z') {
        printf("upper case\n");
    } else if (ch >= '0' && ch <= '9') {
        printf("digit\n");
    } else {
        printf("others\n");
    }

    return 0;
}