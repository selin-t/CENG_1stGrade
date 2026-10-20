#include <stdio.h>
#include <stdlib.h>

int main(){

printf("Sirayla 20 dizi elemani girin: ");
int a[10]; // tek olanları tutacak
int size_a = sizeof(a)/sizeof(a[0]); // a dizisinin boyutu
int b[10]; // çift olanları tutacak
int size_b = sizeof(b)/sizeof(b[0]); // b dizisinin boyutu

int j = 0; // a'nın sayacı
int k = 0; // b'nin sayacı
for (size_t i = 0; i < size_a+size_b; i++) // indeksin çift veya tek olmasına göre a veya b dizisine atar
{
    int t;
    scanf(" %d", &t); // girilen değeri ilk olarak geçici olan t değişkeninde tut

    if (i%2 == 1) // i tek ise a'ya t'yi ata
    {
        a[j] = t;
        j++;
    }
    else if (i%2 == 0) // i çift ise b'ye t'yi ata
    {
        b[k] = t;
        k++;
    }
    
}

printf("\n");

printf("Tek indeksli dizi elemanlari bastan sona yazilmis bicimde: \n");
for (size_t i = 0; i < size_a; i++)
{
    printf("%4d", a[i]);
}
printf("\n");

printf("Cift indeksli dizi elemanlari sondan basa yazilmis bicimde: \n");
for (int i = size_b-1; i >= 0; i--)
{
    printf("%4d", b[i]);
}






return 0;
}
