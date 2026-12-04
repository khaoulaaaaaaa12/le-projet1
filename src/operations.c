#include "operations.h"

#include <math.h>
#include <stddef.h>

double addition(double a, double b)
{
    return a + b;
}

double soustraction(double a, double b)
{
    return a - b;
}

double multiplication(double a, double b)
{
    return a * b;
}

bool division(double a, double b, double *resultat)
{
    if (b == 0.0 || resultat == NULL) {
        return false;
    }

    *resultat = a / b;
    return true;
}

double puissance(double base, double exposant)
{
    return pow(base, exposant);
}
