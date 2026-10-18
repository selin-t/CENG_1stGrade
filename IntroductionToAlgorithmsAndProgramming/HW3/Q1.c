#include <stdio.h>
#include <stdlib.h>

int main(){

    int girilenSayi;
    int sayilar=1;

    printf("\nSayi gir: ");
    scanf("%d", &girilenSayi);

    for (size_t i = 1; i <= girilenSayi; i++){
        for (size_t j = 1; j <= i; j++){
            printf("%d ", sayilar);
            sayilar= sayilar+1;
        }
        printf("\n");
    }
    return 0;
}
