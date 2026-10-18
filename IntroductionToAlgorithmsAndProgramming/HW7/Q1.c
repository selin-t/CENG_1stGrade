#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int sesliBulanA(char dizi[], int uzunluk);
int sesliBulanE(char dizi[], int uzunluk);
int sesliBulanO(char dizi[], int uzunluk);
int sesliBulanU(char dizi[], int uzunluk);
int sesliBulanI(char dizi[], int uzunluk);

int main() {

    char metin[50];
    printf("Bir metin girin: ");
    gets(metin);

    int uzunluk = strlen(metin);

    int Aharf = sesliBulanA(metin, uzunluk);
    int Eharf = sesliBulanE(metin, uzunluk);
    int Oharf = sesliBulanO(metin, uzunluk);
    int Uharf = sesliBulanU(metin, uzunluk);
    int Iharf = sesliBulanI(metin, uzunluk);

    printf("\nA harfi metinde %d kere var", Aharf);
    printf("\nE harfi metinde %d kere var", Eharf);
    printf("\nO harfi metinde %d kere var", Oharf);
    printf("\nU harfi metinde %d kere var", Uharf);
    printf("\nI harfi metinde %d kere var", Iharf);

    return 0;
}

int sesliBulanA(char dizi[], int uzunluk) {
    if (uzunluk == 0) return 0;

    int sayac = 0;

    if (dizi[uzunluk - 1] == 'a' || dizi[uzunluk - 1] == 'A') {
        sayac++;
    }

    return sayac + sesliBulanA(dizi, uzunluk - 1);
}

int sesliBulanE(char dizi[], int uzunluk) {
    if (uzunluk == 0) return 0;

    int sayac = 0;

    if (dizi[uzunluk - 1] == 'e' || dizi[uzunluk - 1] == 'E') {
        sayac++;
    }

    return sayac + sesliBulanE(dizi, uzunluk - 1);
}

int sesliBulanI(char dizi[], int uzunluk) {
    if (uzunluk == 0) return 0;

    int sayac = 0;

    if (dizi[uzunluk - 1] == 'i' || dizi[uzunluk - 1] == 'I') {
        sayac++;
    }

    return sayac + sesliBulanI(dizi, uzunluk - 1);
}

int sesliBulanO(char dizi[], int uzunluk) {
    if (uzunluk == 0) return 0;

    int sayac = 0;

    if (dizi[uzunluk - 1] == 'o' || dizi[uzunluk - 1] == 'O') {
        sayac++;
    }

    return sayac + sesliBulanO(dizi, uzunluk - 1);
}

int sesliBulanU(char dizi[], int uzunluk) {
    if (uzunluk == 0) return 0;

    int sayac = 0;

    if (dizi[uzunluk - 1] == 'u' || dizi[uzunluk - 1] == 'U') {
        sayac++;
    }

    return sayac + sesliBulanU(dizi, uzunluk - 1);
}
