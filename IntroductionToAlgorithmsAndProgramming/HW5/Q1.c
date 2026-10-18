#include <stdio.h>

int main(){

    int dizi[5]={2,3,4,5,6};

    for (size_t i = 0; i <= 4; i++)
    {
        printf("%d", dizi[i]);
    }
    printf("\nBu sizin normal dizinizdi\n");

    for (size_t i = 5; i > 0; i--)
    {
        printf("%d", dizi[i-1]);
    }
    printf("\nBu da ters cevrilmis hali");

    return 0;
}
