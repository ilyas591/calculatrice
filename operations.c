#include "operations.h"

int addition(int a, int b)
{
    return a + b;
}

int soustraction(int a, int b)
{
    return a - b;
}

int multiplication(int a, int b)
{
    return a * b;
}

float division(int a, int b) {
    if (b == 0) {
        return 0;   // évite la division par zéro
    }
    return (float)a / b;   // division décimale (10/4 = 2.50 et non 2)
}

int puissance(int base, int exposant) {
    int resultat = 1;
    int i;
    for (i = 0; i < exposant; i++) {
        resultat = resultat * base;
    }
    return resultat;
}
