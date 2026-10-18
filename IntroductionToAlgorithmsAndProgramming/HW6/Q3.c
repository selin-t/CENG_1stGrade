#include <stdio.h>

int tamBulan(float);
float ondalikBulan(float);
char isaretBulan(float);

int main() {

    float sayi;
    printf("Ondalikli bir sayi girin: \n");
    scanf("%f", &sayi);

    tamBulan(sayi);
    ondalikBulan(sayi);
    isaretBulan(sayi);

    return 0;
}

int tamBulan(float sayi) {

    int tam = (int)sayi;
    printf("\nTam kisim: %d", tam);

    return tam;
}

float ondalikBulan(float sayi) {

    float ondalik = sayi - (int)sayi;

    printf("\nOndalik deger: %f", ondalik);

    return ondalik;
}

char isaretBulan(float sayi) {

    char isaret;

    if (sayi < 0)
    {
        isaret = '-';
        printf("\nGirdiginiz sayi negatif");
    }
    else if (sayi > 0)
    {
        isaret = '+';
        printf("\nGirdiginiz sayi pozitif");
    }
    else
    {
        printf("\nGirdiginiz sayi 0");
    }

    return isaret;
}
