#include <stdio.h>
#include <stdlib.h>

void Bulucu(int matris[3][3]);

int main(){

    int matris[3][3];
    printf("\nSirayla 0-9 araliginda degerler girin: ");
    for (size_t i = 0; i < 3; i++)
    {
        for (size_t j = 0; j < 3; j++)
        {
            printf("\nMatris[%d][%d]: ", i+1, j+1);
            scanf("%d", &matris[i][j]);

        }
    }

    for (size_t i = 0; i < 3; i++)
    {
        for (size_t j = 0; j < 3; j++)
        {
            printf("%4d", matris[i][j]);
        }
        printf("\n");
    }

    Bulucu(matris);

    return 0;
}

// Fonksiyon----------------------------------------------------------------------------------------

void Bulucu(int matris[3][3]){

    int ebs = 0;
    int maxSat = 0;
    int maxSut = 0;
    int i=0;
    int j=0;
    for (size_t i = 0; i < 3; i++)
    {
        for (size_t j = 0; j < 3; j++)
        {
            if (ebs<matris[i][j])
            {
                ebs=matris[i][j];
                maxSat=i+1;
                maxSut=j+1;
            }
        }
    }
    printf("\nEn buyuk sayi: %d", ebs);
    printf("\nBulundugu konum: [%d][%d]", maxSat, maxSut);

    //-------------------------------------------------------------------------------------------
    int toplam = 0;
    if (maxSat-1>=0)
    {
        toplam+=matris[maxSat-1][maxSut];
    }
    if (maxSat+1<3)

    {
        toplam+=matris[maxSat+1][maxSut];
    }
    if (maxSut-1>=0)
    {
        toplam+=matris[maxSat][maxSut-1];
    }
    if (maxSat+1<3)
    {
        toplam+=matris[maxSat][maxSut+1];
    }
    printf("\nToplam deger: %d", toplam);
    //--------------------------------------------------------------------------------------------

    if (toplam<15)
    {
        printf("\nHazine bulunamadi");
    }
    else
    {
        printf("\nHazine bulundu");
    }

}
