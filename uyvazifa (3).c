

#include <stdio.h>

int main() {
    
    int sekund =150;
    int minut, qoldiq;

    minut = sekund / 60;
    qoldiq = sekund % 60;

    
    printf("Minut: %d\n", minut);
    printf("Sekund: %d", qoldiq);
    
    


    return 0;
}