#include <stdio.h>
int main(void){
    char line[20];
    printf("Enter line 1: ");
    fgets(line, 20, stdin);

    int a = atoi(line);

    printf("input : %d\n ",a);
}