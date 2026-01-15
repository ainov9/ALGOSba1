#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <float.h>

/*
  Implémentations :
  - ll_pow_positive: exponentiation rapide (itérative) pour (long long base, unsigned long long exp)
    -> retourne long long (attention overflow possible).
  - pow_double: puissance pour double base et int exp (gère exp négatif).
  - simple_recursive_pow: version récursive (pour démonstration).
*/

/// Exponentiation rapide (itérative) pour exposant non négatif.
/// Retourne base^exp en type long long. N'utilise pas de vérification d'overflow.
long long ll_pow_positive(long long base, unsigned long long exp) {
    long long result = 1;
    long long cur = base;
    while (exp > 0) {
        if (exp & 1ULL) {
            result = result * cur; // risque overflow si result*cur dépasse long long
        }
        cur = cur * cur; // risque overflow
        exp >>= 1;
    }
    return result;
}

/// Puissance pour double (gère exposant négatif).
/// Utilise exponentiation par squaring en double.
double pow_double(double base, int exp) {
    if (base == 0.0 && exp == 0) {
        // Convention : 0^0 est indéterminé mathématiquement.
        // Ici on choisit de renvoyer 1.0 mais on pourrait traiter comme erreur.
        return 1.0;
    }

    int negative_exp = 0;
    unsigned int e;
    if (exp < 0) {
        negative_exp = 1;
        e = (unsigned int)(- (long long)exp);
    } else {
        e = (unsigned int)exp;
    }

    double result = 1.0;
    double cur = base;
    while (e > 0) {
        if (e & 1u) {
            result *= cur;
        }
        cur *= cur;
        e >>= 1;
    }

    if (negative_exp) {
        if (result == 0.0) {
            // division par zéro -> inf
            return INFINITY;
        }
        return 1.0 / result;
    }
    return result;
}

/// Version récursive (simple, pas optimale pour très grand exp).
double simple_recursive_pow(double base, int exp) {
    if (exp == 0) return 1.0;
    if (exp < 0) return 1.0 / simple_recursive_pow(base, -exp);
    return base * simple_recursive_pow(base, exp - 1);
}

int main(void) {
    // Exemples / tests
    long long b1 = 2;
    unsigned long long e1 = 10;
    printf("ll_pow_positive(%lld, %llu) = %lld\n", b1, e1, ll_pow_positive(b1, e1));

    double bd = 2.5;
    int ed = -3;
    printf("pow_double(%.3f, %d) = %.9f\n", bd, ed, pow_double(bd, ed));

    // cas 0^0
    printf("pow_double(0.0, 0) = %.3f\n", pow_double(0.0, 0));

    // test overflow warning example (peut produire résultat inattendu à cause overflow)
    long long big = 3037000500LL; // sqrt(LLONG_MAX) ~ 3037000499
    unsigned long long exp2 = 2;
    printf("ll_pow_positive(%lld, %llu) = %lld (overflow possible)\n", big, exp2, ll_pow_positive(big, exp2));

    // test récursif simple
    printf("simple_recursive_pow(3, 4) = %.0f\n", simple_recursive_pow(3.0, 4));

    return 0;
}
