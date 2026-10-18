#include <stdio.h>

#include <math.h>

int main(){

    int toplam=0;
    int ortalama;
    int sayi[4];
    int yakinlik[4];
    int enYakinSayi;
    int minimumFark;

    // Sayıların input'u
    for (size_t i = 1; i < 5; i++) {
        printf("\n%d. sayiyi girin: ", i);
        scanf("%d", &sayi[i-1]);
        toplam = toplam + sayi[i-1];
    }
    // sayi[0], sayi[1], sayi[2], sayi[3] input'ları alınmış durumda

    // Ortalama bulma
    ortalama = toplam/4;
    printf("\nGirdiginiz sayilarin ortalamasi: %d", ortalama);
    // Ortalamayı bulduk

    // Ortalamadan büyük olan sayi[] değerlerini bulalım.
    for (size_t i = 1; i < 5; i++) {
        if (sayi[i-1]>ortalama){
            printf("\n%d, ortalamadan buyuktur.", sayi[i-1]);
        }
    }
    // Ortalamadan büyük olan sayıları bulduk.
    // Ortalamaya en yakın sayıyı bulalım.

    for (size_t i = 1; i < 5; i++){
        yakinlik[i-1]= fabs(ortalama-sayi[i-1]);
        enYakinSayi=sayi[0];
        minimumFark=yakinlik[0];
        if (minimumFark>yakinlik[i]){
            minimumFark=yakinlik[i];
            enYakinSayi=sayi[i];
        }
    }
    printf("\n%d, ortalamaya en yakin girilen sayidir.", enYakinSayi);    
    // Ortalamaya en yakın sayıyı bulduk.
    return 0;
}
