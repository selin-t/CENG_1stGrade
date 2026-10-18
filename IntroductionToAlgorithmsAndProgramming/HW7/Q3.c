#include <stdio.h>

int ortBulan(int x[] /*Öğrenci notları*/, int y /*Öğrenci sayısı*/);
int enYuksek(int x[], int y);
void gecenNotlar(int x[], int y);

int main() {

    int ogrSay, not, ogrNot[50];

    // A ÖNCÜLÜ --------------------------------------------------------------

    printf("Ogrenci sayisini girin: ");
    scanf("%d", &ogrSay);

    for (size_t i = 0; i < ogrSay; i++)
    {
        printf("\n%d. ogrencinin notunu girin: ", i + 1);
        scanf("%d", &not);
        ogrNot[i] = not;
    }

    // -----------------------------------------------------------------------

    // B ÖNCÜLÜ --------------------------------------------------------------

    int ortalama = ortBulan(ogrNot, ogrSay);
    printf("\nSinif not ortalamasi: %d", ortalama);

    int maxNot = enYuksek(ogrNot, ogrSay);
    printf("\nSiniftaki en yuksek not: %d", maxNot);

    gecenNotlar(ogrNot, ogrSay);

    // -----------------------------------------------------------------------

    return 0;
}

int ortBulan(int x[] /*Öğrenci notları*/, int y /*Öğrenci sayısı*/) {

    int ortalama;
    int sayac = 0;

    for (size_t i = 0; i < y; i++)
    {
        sayac += x[i];
    }

    ortalama = sayac / y;

    return ortalama;
}

int enYuksek(int x[], int y) {

    int maxNot = 0;

    for (size_t i = 0; i < y; i++)
    {
        if (maxNot <= x[i])
        {
            maxNot = x[i];
        }
    }

    return maxNot;
}

void gecenNotlar(int x[], int y) {

    printf("\nDersi gecen ogrencilerin notlari(50 ve ustu): ");

    for (size_t i = 0; i < y; i++)
    {
        if (x[i] >= 50)
        {
            printf("%8d", x[i]);
        }
    }
}
