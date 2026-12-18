#include <stdio.h>
#include "operations.h"

int main() {
    int x = 30, y = 10;
    printf("=== Calculatrice V2 - Affichage Ameliore===\n");
    printf("Addition : %d + %d = %d\n", x, y, addition(x, y));
    printf("Soustraction : %d - %d = %d\n", x, y, soustraction(x, y));
    printf("Multiplication : %d * %d = %d\n", x, y, multiplication(x, y));
    printf("Division : %d / %d = %.2f\n", x, y, division(x, y));
    printf("Puissance : %d ^ %d = %d\n", 2, 3, puissance(2, 3));
    return 0;
}
