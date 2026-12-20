#include <stdio.h>
#include <stdlib.h>

int main() {
    char s1[64], s2[64];
    fgets(s1, sizeof(s1), stdin);
    fgets(s2, sizeof(s2), stdin);

    int x = atoi(s1);
    int y = atoi(s2);
    int i, j;

    for (i = 0; i < y; i++) {
        /* เว้นวรรคนำหน้า i ช่อง */
        for (j = 0; j < i; j++)
            printf(" ");

        if (i == 0 || i == y - 1) {
            /* แถวบนและแถวล่าง: ดาวเต็มแถว */
            for (j = 0; j < x; j++)
                printf("*");
        } else {
            /* แถวกลาง: ดาวหัวและท้าย */
            printf("*");
            for (j = 0; j < x - 2; j++)
                printf(" ");
            printf("*");
        }
        printf("\n");
    }

    return 0;
}