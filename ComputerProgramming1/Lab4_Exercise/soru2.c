#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{

    int N;
    int *a;

    printf("\nDizi buyuklugunu girin: ");
    scanf("%d", &N);

    a = (int *)malloc(sizeof(int)); // HER a İÇİN int KADAR ALAN AYIR

    for (size_t i = 0; i < N; i++) // N'E KADAR SAYI GİRDİR
    {
        printf("\n%d. elemani girin: ", i + 1); 
        scanf("%d", &a[i]);
    }

    for (size_t j = 0; j < N; j++) // YAZDIR
    {
        printf("\nDizinin %d. elemani: %d", j + 1, a[j]);
    }
    printf("\nDizinin toplam eleman sayisi: %d", N);

    free(a);

    return 0;
}