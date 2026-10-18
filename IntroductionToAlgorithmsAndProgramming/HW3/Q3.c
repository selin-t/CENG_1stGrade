#include <stdio.h>

#include <math.h>

int main(){

    float sinx;
    float cosx;
    float Terimler[100];
    float Deger;
    printf("Bir deger girin: ");
    scanf("%d", &Deger);

    //İLK OLARAK e^x HESAPLANACAK
    float Toplanacak1;
    float payda[100];
    float ex;
    for (size_t i = 2; i < 100; i++)
    {
        for (size_t j = 1; i < 100; j++)
        {
            payda[j] *= j;
        }

        Terimler[i] = (float)pow(Deger, 2)/(payda[i-1]);
    }

    ex = 1 + Deger + Toplanacak1;
    printf("e^x'in degeri: %f", ex);

    return 0;

}
