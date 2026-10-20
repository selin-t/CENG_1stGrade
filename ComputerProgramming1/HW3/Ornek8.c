// SAYFA 51

#include <stdio.h>

int *BuyukBul(int a, int b); // adres döndüren bir fonksiyon

int main(){

int s1, s2;
int *p;

printf("s1:");
scanf("%d", &s1);

printf("\ns2:");
scanf("%d", &s2);

p = BuyukBul(s1, s2); // p'ye büyük olan sayının adresi atanır

printf("\nBuyuk sayi: %d", *p);

return 0;
}

int *BuyukBul(int a, int b){

    return (a>b) ? &a : &b; // if statement sonucuna göre adres döndürür
}