#include <stdio.h>
int main(){
    int sayi;
    int MaxSayi;
    printf("1. sayiyi girin: ");
    scanf("%d", &sayi);
    MaxSayi = sayi;
   
    for (size_t i = 2; i < 5; i++){
        printf("\n%d. sayiyi girin: ", i);
        scanf("%d", &sayi);
        if (MaxSayi<sayi) {
            MaxSayi=sayi;
        }
    }
    printf("\nGirilen en buyuk sayi: %d", MaxSayi);
    return 0;
}
