#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <ctype.h>

int main(){

srand(time(NULL));

char kelimeler[20][50] = {"Profiterol", "Dondurma", "Baklava", "Yumurta", "Hamur", 
                        "Ekler", "Pasta", "Kek", "Kahve", "Mocha", 
                        "Karamel", "Sos", "Magnolia", "Carmocha", "Americano", 
                        "Espresso", "Muz", "Elma", "Latte", "Su"};

int sayi = rand()%20; // Listeden kaçıncı kelimeyi seçtiğini belirler
int size = strlen(kelimeler[sayi]);
int sans = size*2;
printf("\nKelimenin uzunlugu: %d", size);
printf("\nSecilen kelime: %s", kelimeler[sayi]); // Sonra bu satırı sil
printf("\nDeneme hakkiniz: %d", sans);

printf("\n\n\t");
for (int i = 0; i < size; i++){
    printf("_ ");
}



printf("\nHarf denemeye baslayin lutfen");
char harf;
int bulunan = 0; // bulunan harf sayısı kelimedeki harf sayısına eşit olunca tam kelime yazılır
// harfler tekrar yazılınca 'bulunan' değişkeni artmamalı, bunu bir şekilde halletmeliyim
int i = 1; 

while(sans > 0 && bulunan != size){
    printf("\n%d. harf denemeniz: ", i);
    i++;
    scanf(" %c", &harf);

    harf = tolower(harf);
    char tempKelime[25];
    strcpy(tempKelime, kelimeler[sayi]); // seçilen kelimenin tüm harflerini bir diziye atar
    for (int j = 0; tempKelime[j] != '\0'; j++){
        tempKelime[j] = tolower(tempKelime[j]); // kelimenin her harfini küçültür
    }

    char* kontrol = strchr(tempKelime, harf);

    if (kontrol != NULL)
    {
        printf("\n%c harfi, kelimede var!", harf);
        sans--;
        bulunan++;
        if (sans == 0)
        {
            printf("\nDeneme hakkiniz kalmadi!");
        }
        else if (sans != 0 && bulunan == size)
        {
            printf("\nTebrikler, dogru kelimeyi buldunuz!\nKelime: %s", kelimeler[sayi]);
        }
        
    }
    else if (kontrol == NULL)
    {
        printf("\n%c harfi, kelimede yok!", harf);
        sans--;
        if (sans == 0)
        {
            printf("\nDeneme hakkiniz kalmadi!");
        }
    }
    

}





return 0;
}