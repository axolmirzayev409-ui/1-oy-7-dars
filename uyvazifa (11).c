

#include <stdio.h>

int main() {
    int a, b, ayirma, kopaytma;

    printf("1-sonni kiriting:");
    scanf("%d", &a);

    printf("2-sonni kiriting:");
    scanf("%d", &b);

    ayirma = a-b;
    kopaytma = a*b;

    printf("Ayirma: %d\n", ayirma);
    printf("Ko'paytma: %d", kopaytma);
    

    return 0;
}