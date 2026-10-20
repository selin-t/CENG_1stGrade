#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main() {

    srand(time(NULL)); //Program her çalıştığında farklı sayılar atansın diye

    int dizi[10]; //Sayıları dizi elemanlarına atamak en ergonomik yöntem olduğu için dizi oluşturdum
    int max = 0;

    for (size_t i = 0; i < 10; i++) //Bu soruyu iterative yöntem kullanarak çözdüm
    {
        dizi[i] = rand() % 101; //Her dizi elemanı [0-100] aralığında olsun diye 101 ile mod aldım (Çok büyük sayılar istemedim)

        printf("Dizinin %d. eleman: %d\n", i + 1, dizi[i]); //Her atama sonrası dizi elemanlarını yazdır

        if (max <= dizi[i]) {
            max = dizi[i]; // Max elemanı bul
        }

    }

    printf("\nMax deger: %d", max); // Max elemanı yazdır

    return 0;
}
