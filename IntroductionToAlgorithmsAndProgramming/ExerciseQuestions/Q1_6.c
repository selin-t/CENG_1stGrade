#include <stdio.h>
#include <stdlib.h>

// ÖRNEK-6 FAKTÖRİYEL HESAPLAMA

// Prototip
int faktoriyel(int);

int main(){
    int sayi;
    printf("Fatkoriyel hesabi icin sayi girin: ");
    scanf("%d", &sayi);

    printf("\nSonucunuz: %d", faktoriyel(sayi));

    return 0;
}

// Fonksiyonumuz
int faktoriyel(int x){
    int sonuc;
    if (x>1){
        sonuc = x*faktoriyel(x-1);
        return sonuc;
    }
}
