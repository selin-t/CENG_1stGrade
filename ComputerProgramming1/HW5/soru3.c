#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void alfabetik(char *dizi[], int boyut);
void tersAlfabetik(char *dizi[], int boyut);

int main(){

int n;
printf("Kac kelime istiyorsunuz? Cevap: ");
scanf("%d", &n);

char *kelime[n]; // n için constant olması lazım diyor ve altı kırmızı çizili ancak hep çalışıyor dolayısıyla bir sorun teşkil etmemeli

for (size_t i = 0; i < n; i++)
{
    kelime[i] = (char *)malloc(sizeof(char)); // her kelimeye heap'te yer açılıyor
    printf("\n%d. kelimeyi girin: ", i+1);
    scanf(" %s", kelime[i]);
}


void (*islem[2])(char *[], int); // alfabetik veya ters-alfabetik sıralama yapan fonksiyon pointer

islem[0] = alfabetik; // operatöre yani fonk.a atanan başka fonk.lar
islem[1] = tersAlfabetik;

printf("\nAlfabetik siralama secmek icin 0'a, ters-alfabetik siralama icin 1'e basin: ");
int secim;
scanf(" %d", &secim);

if (secim == 0 || secim == 1)
{
    (*islem[secim])(kelime, n);
}
else{
    printf("\nGECERSIZ ISLEM"); // çünkü sadece 1 ve 0 için işlem atandı
}


for (size_t i = 0; i < n; i++)
{
    free(kelime[i]); // her kelime alanı serbest bırakılıyor
}



return 0;
}

void alfabetik(char *dizi[], int boyut){

for (size_t i = 0; i < boyut-1; i++) // Bubble sort
{
    for (size_t j = 0; j < boyut-i-1; j++)
    {
        if (strcmp(dizi[j], dizi[j+1])>0) // slaytta büyük olması durumunda pozitif değer dönüyordu, yani dizi[j] alfabede dizi[j+1]den sonra geliyorsa sonuç pozitif olmalı
        {
            char *temp = dizi[j];
            dizi[j] = dizi[j+1];
            dizi[j+1] = temp;
        }
        
        
    }
    
}

printf("Siralama: \n"); // sırayla yazdırıor
for (size_t i = 0; i < boyut; i++)
{
    printf("%d. kelime: %s", i+1, dizi[i]);
    printf("\n ");
}



}

void tersAlfabetik(char *dizi[], int boyut){

for (size_t i = 0; i < boyut-1; i++) // Bubble sort
{
    for (size_t j = 0; j < boyut-i-1; j++)
    {
        if (strcmp(dizi[j], dizi[j+1])<0)
        {
            char *temp = dizi[j];
            dizi[j] = dizi[j+1];
            dizi[j+1] = temp;
        }
            
            
    }
        
}

printf("Siralama: \n");
for (size_t i = 0; i < boyut; i++)
{
    printf("%d. kelime: %s", i+1, dizi[i]);
    printf("\n ");
}


}