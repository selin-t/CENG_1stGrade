#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{

    int *a;
    int toplam = 0;
    int ort;

    for (size_t i = 0; i < 3; i++)
    {
        a = (int *)malloc(sizeof(int)); // HER a ELEMANI İÇİN İNT YANİ 1 BYTE(8 BİT) ALAN AYIRIR
        printf("\n%d. elemani girin: ", i + 1);
        scanf("%d", &a[i]);
        toplam += a[i]; // toplamı arttırır
    }

    ort = toplam / 3;
    printf("\nOrtalama: %d", ort);

    free(a);

    return 0;
}