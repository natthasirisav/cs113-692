#include <stdio.h>
#include <stdlib.h>

int main(void) {  
    char line[100];

    fgets(line, sizeof(line),stdin);
    int stickers = atoi(line);

    fgets(line, sizeof(line), stdin);
    double price = atof(line);

    int discount = 0;
    int used = 0;

    if (stickers >= 9) {
        discount = 40;
        used = 9;
    }
    else if (stickers >= 6){
        discount = 30;
        used = 6;
    }
    else if (stickers >= 3){
        discount = 20;
        used = 3;
    }
    else if (stickers >= 2) {
        discount = 15;
        used = 2;
    }
    else if (stickers >= 1) {
        discount = 10;
        used = 1;
    }

    double total = price*(100 - discount)/100;
    int left = stickers - used;

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.\n", left);
    return 0;


}