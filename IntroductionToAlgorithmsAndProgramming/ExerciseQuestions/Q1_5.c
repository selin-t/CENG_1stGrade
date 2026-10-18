#include <stdio.h>
#include <stdlib.h>

// ÖRNEK-5 KUTU ÇİZ

// Prototip
void kutuCiz(int, int);

int main(){
    kutuCiz(5,10);
    return 0;
}

// Fonksiyonumuz
void kutuCiz(int satir, int sutun){
    for ( ; satir > 0; satir--){
        for (size_t i = sutun; i > 0; i--){
            printf("*");
        }
        printf("\n");
    }
}
