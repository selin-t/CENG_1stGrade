#include <stdio.h>

// Soru: Dizinin elemanlarini toplayan recursive fonksiyonu yazin

int toplayici(int dizi[], int boyut); // Fonksiyon on tanimi

int main() {

    int dizi[6] = {1, 2, 3, 4, 5, 6}; // Belirlenen dizi
    int boyut = 6; // Dizinin boyutu

    for (size_t i = 0; i < 6; i++) {
        printf("%3d", dizi[i]); // Dizinin kendisini yazdirma
    }

    int sonuc = toplayici(dizi, boyut); // Sonucu hesaplama
    printf("\nSonuc: %d", sonuc);

    return 0;
}

int toplayici(int dizi[], int boyut) { // Recursive fonksiyon

    if (boyut == 0) { // Fonksiyonun durma kosulu
        return 0;
    }

    return dizi[boyut - 1] + toplayici(dizi, boyut - 1);
    // Oz yineleme ve toplama
}
