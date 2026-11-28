

#include <stdio.h>

int main() {
    int son= 583;
    int yuzlik, onlik, birlik;

    yuzlik = son / 100;
    onlik = (son / 10) % 10;
    birlik = son % 10;

    printf("Yuzlik: %d\n", yuzlik);
    printf("Onlik: %d\n", onlik);
    printf("Birlik: %d\n", birlik);
    


    return 0;
}