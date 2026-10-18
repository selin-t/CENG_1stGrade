#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float karekok(float sayi, float tahmin);

//---------------------------------------------------------------------------------
int main(){

    float sayi;
    float tahmin;
    float sonuc;
    printf("Karekoku alinacak sayi: ");
    scanf("%f", &sayi);
    printf("\nTahmininiz: ");
    scanf("%f", &tahmin);

    sonuc = karekok(sayi, tahmin);
    printf("\nSonucunuz: %f", sonuc);

    return 0;
}

//----------------------------------------------------------------------------------
float karekok(float sayi, float tahmin){

    float hataDeger;

    do
    {
        tahmin =((float)tahmin + sayi/(float)tahmin)/2;
        hataDeger = sayi - tahmin*tahmin;
        if (hataDeger<0)
        {
            hataDeger = -1*hataDeger;
        }

    } while (hataDeger>0.002);

    return tahmin;
}
