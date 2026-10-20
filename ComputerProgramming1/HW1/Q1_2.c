#include <stdio.h>
#include <time.h>
#include <stdlib.h>

// Soru: Verilen listedeki dersleri kullanarak ogrenciye 3 gun icin
// farkli programlar olusturun (Her gun 4 defa calismali)

int programOlusturan(int dersler[], int size, int gun); // Fonksiyon prototipi

int main() {

    srand(time(NULL));

    printf("DERSLER:\n"
           "\tID:1 - Matematik\n"
           "\tID:2 - Turkce\n"
           "\tID:3 - Biyoloji\n"
           "\tID:4 - Fizik\n"
           "\tID:5 - Kimya\n"
           "\tID:6 - Felsefe\n\n"
           "Programda dersler ID'leri ile gosterilmektedir.\n");

    int dersler[6] = {1, 2, 3, 4, 5, 6}; // Ders ID'lerini depolayan dizi
    int gun = 3;   // Gun sayisi
    int boyut = 6; // Toplam ders sayisi

    printf("\nOgrenci icin olusturulan 3 gunluk program:\n");

    programOlusturan(dersler, boyut, gun); // Fonksiyonu cagirma

    return 0;
}

int programOlusturan(int dersler[], int size, int gun) {

    int sayi[4]; // Bir gunde calisilacak 4 ders icin dizi

    if (gun == 0) { // Temel durum: 3 gun tamamlandi
        return 0;
    }

    printf("\n%d. GUN:\n", 4 - gun);

    for (size_t i = 0; i < 4; i++) {
        sayi[i] = rand() % size; // 0-5 arasinda rastgele indis
        printf("\t%d. Ders (Ders ID ile): %d\n", (int)i + 1,
               dersler[sayi[i]]);
    }

    printf("\n---------------------------------------\n");

    return programOlusturan(dersler, size, gun - 1); // Recursive cagri
}
