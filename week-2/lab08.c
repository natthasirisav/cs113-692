#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char line[100];

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(line, sizeof(line), stdin);
    int size = atoi(line);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(line, sizeof(line), stdin);
    int pepperoni = atoi(line);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(line, sizeof(line), stdin);
    int cheese = atoi(line);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(line, sizeof(line), stdin);
    int mushroom = atoi(line);

    double diameter;
    if (size == 1) {
        diameter = 10;
    } else if (size == 2) {
        diameter = 16;
    } else {
        diameter = 20;
    }

    double fixedcost = 5, basecost = 2;
    double extracost = 0;
    if (pepperoni == 1) extracost += 0.5;
    if (cheese == 1) extracost += 0.25;
    if (mushroom == 1) extracost += 0.30;

    double radius = diameter / 2;
    double area = M_PI * radius * radius;
    double cost = fixedcost + (basecost + extracost) * area;
    double price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.\n");

    return 0;
}