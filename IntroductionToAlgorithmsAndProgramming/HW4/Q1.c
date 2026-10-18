#include <stdio.h>
#include <stdlib.h>

void toplayan(int matrisA[3][3]);

int main(){

    int matrisA[3][3] = {11,22,7, // 1. satır
                        1,5,17, //  2. satır
                        2,3,15}; //  3. satır

    for (size_t i = 0; i < 3; i++)
    {
        for (size_t j = 0; j < 3; j++)
        {
            printf("%3d", matrisA[i][j]);
        }
        printf("\n");
    }

    toplayan(matrisA);

    return 0;
}

void toplayan(int matrisA[3][3]){

    int toplam[4] = {0};
    for (size_t k = 0; k <= 3; k++)
    {
        for (size_t i = 0; i < 2; i++){

            for (size_t j = 0; j < 2; j++){

                toplam[k] = toplam[k] + matrisA[i][j];
            }
        }
    }

    int EBtoplam = toplam[0];

    for (size_t k = 0; k <= 3; k++){

        if (EBtoplam <= toplam[k])
        {
            EBtoplam = toplam[k];
        }
    }

    printf("\nEn buyuk toplama sahip alt matrisin sonucu: %d", EBtoplam);

}
