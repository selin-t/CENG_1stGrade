#include <stdio.h>
#include <stdlib.h>

int bulucu(int matris[4][4]);

int main(){

    int matris[4][4];
    printf("\nSirayla degerleri girin: ");
    for (size_t i = 0; i < 4; i++)
    {
        for (size_t j = 0; j < 4; j++)
        {
            printf("\nMatris[%d][%d]: ", i+1, j+1);
            scanf("%d", &matris[i][j]);

        }
    }

    for (size_t i = 0; i < 4; i++)
    {
        for (size_t j = 0; j < 4; j++)
        {
            printf("%4d", matris[i][j]);
        }
        printf("\n");
    }

    bulucu(matris);

    return 0;

}

int bulucu(int matris[4][4]){

    int satir[4] = {0};
    int sutun[4] = {0};

    for (size_t i = 0; i < 4; i++)
    {
        for (size_t j = 0; j < 4; j++)
        {
            satir[i]+=matris[i][j];
            sutun[j]+=matris[i][j];
        }
    }
    printf("\nSatirdaki elemanlar toplami: ");
    for (size_t i = 0; i < 4; i++)
    {
        printf("%2d,", satir[i]);
    }
    printf("\n");

    printf("\nSutundaki elemanlar toplami: ");
    for (size_t j = 0; j < 4; j++)
    {
        printf("%2d,", sutun[j]);
    }
    printf("\n");

    printf("\nEn buyuk toplam degeri: ");
    int EBtoplam = 0;
    for (size_t i = 0; i < 4; i++)
    {
        if (satir[i]>EBtoplam)
        {
            EBtoplam = satir[i];
        }    
    }
    for (size_t j = 0; j < 4; j++)
    {
        if (sutun[j]>EBtoplam)
        {
            EBtoplam = sutun[j];
        }
    }
    printf("%d", EBtoplam);

    return 0;
}
