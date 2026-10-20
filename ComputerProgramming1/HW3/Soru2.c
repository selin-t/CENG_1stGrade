#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void elemanci(int *ptr, int size); // FONKSİYON ÖN TANIMLARI
void toplayan(int *ptr, int size);


int main(){
srand(time(NULL)); // HER ŞEY TEKRARLANMASIN DİYE. PROGRAM HER ÇALIŞTIĞINDA FARKLI SAYILAR VERİR

int size;
printf("\nLutfen bir dizi boyutu girin: ");
scanf("%d", &size); // DİZİ BOYUTUNU KULLANICIDAN ALIR

int a[size];
int *ptr;
ptr = a;

elemanci(ptr, size); // ELEMANLARI ATAR
toplayan(ptr, size); // ATANAN ELEMANLARI TOPLAR

}

void elemanci(int *ptr, int size){

for (size_t i = 0; i < size; i++)
{
    *(ptr + i) = rand()%101; // SIRAYLA POINTER İLE GÖSTERİLEN HER DİZİ ELEMANINA RANDOM SAYI ATAR
    printf("\nDizinin %d. elemani: %d", i+1, *(ptr + i)); // ATANAN SAYIYI YAZDIRIR
}

}


void toplayan(int *ptr, int size){

int value = 0;

for (size_t i = 0; i < size; i++)
{
    value += *(ptr + i); // ELEMANLARI TOPLAR
}

printf("\nToplam sonucu = %d", value); // TOPLAM SONUCUNU YAZDIRIR


}