#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char line[100];

    printf("Enter your age: ");
    fgets(line, 100, stdin);
    int age = atoi(line);

    printf("Enter your GPA: ");
    fgets(line, 100, stdin);
    double gpa = atoi(line);

    printf("age = %d, gpa = %.2f\n", age, gpa);
    return 0;
}