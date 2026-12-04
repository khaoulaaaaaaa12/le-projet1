#include <stdio.h>

#include "operations.h"

static void afficher_resultat(const char *operation, double resultat)
{
    printf("  %-18s : %10.2f\n", operation, resultat);
}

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

    printf("\nRésultats pour %.2f et %.2f :\n", a, b);
    afficher_resultat("Addition", addition(a, b));
    afficher_resultat("Soustraction", soustraction(a, b));
    afficher_resultat("Multiplication", multiplication(a, b));
    afficher_resultat("Puissance", puissance(a, b));

    if (division(a, b, &resultat_division)) {
        afficher_resultat("Division", resultat_division);
    } else {
        fprintf(stderr, "Division impossible : division par zéro.\n");
        return 1;
    }

    return 0;
}
