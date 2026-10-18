#include <stdio.h>
#include <stdlib.h>

// ÖRNEK-1 İKİ SAYININ TOPLAMI

int ikiSayiTop(int, int); // Fonksiyonun ön tanımı

int main(){

    int sayi1;
    int sayi2;
    int toplamSonucu;

    printf("Birinci sayiyi girin: \n");
    scanf("%d", &sayi1);
    printf("Ikinci sayiyi girin: \n");
    scanf("%d", &sayi2);

    toplamSonucu = ikiSayiTop(sayi1, sayi2);
    printf("Sonucunuz: %d", toplamSonucu);

    return 0;
}

// Fonksiyonumuz
int ikiSayiTop(int sayi1, int sayi2){
    int sonuc;
    sonuc = sayi1 + sayi2;

    return sonuc;
}
