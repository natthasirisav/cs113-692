#include <stdio.h>
#include <stdlib.h>
int main(void){
    char line[100];

    fgets(line, sizeof(line), stdin);
    double salary = atof(line);

    if (salary < 0){
        printf("Error: Salary must be greater or equal to 0\n");
        return 0;
    }
    long double tax;
    if (salary == 0){
        tax = 0.0L;
    }
    else if (salary <= 300000L){
        tax = salary * 0.05L;
    }
    else {
        tax = 300000L * 0.05 + (salary - 300000L)*10/100L;
    }

    printf("%.2Lf\n",tax);
    return 0;
}