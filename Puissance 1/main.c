#include <stdio.h>

unsigned int count = 0;

unsigned int puissance_lineaire(unsigned int x, unsigned int n) {
    printf("Appel %u ^ %u \n", x, n);
    if (n == 0) {
        printf("return 1\n");
        count++;
        return 1;
    } else {
        count++;
        printf("%u ^ %u = %u * puissance(%u, %u)\n", x, n, x, x, n - 1);
        return x * puissance_lineaire(x, n - 1);
    }
}

int main() {
    unsigned int x = 2;
    unsigned int n = 8;

    printf("--- TEST METHODE LINEAIRE ---\n");
    unsigned int res = puissance_lineaire(x, n);
    printf("\nResultat : %u | Appels : %u\n", res, count);

    return 0;
}
