#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int fibo(int n)
{

    double s5 = sqrt(5.0);
    double phi = (1.0 + s5) / 2.0;
    double psi = (1.0 - s5) / 2.0;
    return (int)round((pow(phi, n) - pow(psi, n)) / s5);

}
int main()
{
    char input_n[5];
    fgets(input_n, 5, stdin);
    int n, i;
    n = atoi(input_n);
    for ( i = 0; i <= n; i++)
        printf("F(%d) = %d\n", i, fibo(i));

    return 0;
}