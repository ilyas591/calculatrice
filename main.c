#include <stdio.h>
#include <stdlib.h>
#include "operations.h"

int main()
{
    int x = 10, y = 5;

    printf("=== Calculatrice version 2 ===\n");
    printf("Valeurs initiales : x = %d, y = %d\n", x, y);

    printf("Addition : %d + %d = %d\n", x, y, addition(x,y));
    printf("Soustraction : %d - %d = %d\n", x, y, soustraction(x,y));
    printf("Multiplication : %d * %d = %d\n", x, y, multiplication(x,y));
    printf("Division : %d / %d = %.2f\n", x, y, division(x,y));

    x = 15;
    y = 3;

    printf("\nNouvelle valeurs : x = %d, y = %d\n", x, y);

    printf("Addition : %d + %d = %d\n", x, y, addition(x,y));
    printf("Soustraction : %d - %d = %d\n", x, y, soustraction(x,y));
    printf("Multiplication : %d * %d = %d\n", x, y, multiplication(x,y));
    printf("Division : %d / %d = %.2f\n", x, y, division(x,y));
    printf("Multiplication : %d * %d = %d\n", x, y, multiplication(x, y));
    printf("Puissance : %d ^ %d = %d\n", 2, 3, puissance(2, 3));

    return 0;
}
