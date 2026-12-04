#include <stdio.h>

#include "operations.h"

int main(void)
{
    double a;
    double b;
    double resultat_division;

    printf("Entrez deux nombres : ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        fprintf(stderr, "Entrée invalide : veuillez saisir deux nombres.\n");
        return 1;
    }

    printf("Addition : %.2f\n", addition(a, b));
    printf("Soustraction : %.2f\n", soustraction(a, b));
    printf("Multiplication : %.2f\n", multiplication(a, b));
    printf("Puissance : %.2f\n", puissance(a, b));

    if (division(a, b, &resultat_division)) {
        printf("Division : %.2f\n", resultat_division);
    } else {
        fprintf(stderr, "Division impossible : division par zéro.\n");
        return 1;
    }

    return 0;
}
