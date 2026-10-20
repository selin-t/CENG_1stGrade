#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void zarAtan(int *a, int *b);
void sayac(int a, int b, int *say);
void frekansBulan(int *a, int *b, int *say);

// 6'lık Bir çift zarı 100 kere atalım
int main(){

srand(time(NULL));

int a; // Bu ilk zarımız
int b; // Bu ikinci zarımız
int *say; // bu da dizi niyetine 3. pointer. 1-1, 1-2, ..., 6-6 toplam 21 elemanlı olmalı.

/* 
say mantığını daha detaylı açıklama gerekirse:
    1-1, *(say+0)'da tutulacak
    1-2 ve 2-1, *(say+1)'de tutulacak
    1-3 ve 3-1, *(say+2)'de tutulacak
    .
    .
    . 
    6-5 ve 5-6, *(say+19)'da tutlacak
    6-6, *(say+20)'de tutulacak

    ilk olarak her dizi elemanı sıfıra atanacak ardından bu durumların sağlanmasına göre
    belirli dizi elemanlarının değerleri 1 arttırılacak.

*/

say = (int *)malloc(21*sizeof(int)); // say'ın 21 elemanı için heap'te yer ayırır

for (size_t i = 0; i < 21; i++)
{
    say[i] = 0; // say'ın tüm 21 elemanına 0 atar.
}

for (size_t j = 0; j < 100; j++)
{
    zarAtan(&a, &b); // Zarları atar
    sayac(a, b, say); // Gelen kombinasyona göre o kombinasyona ait say dizi elemanını 1 arttırır
    printf("\n%d. atis sonucu: %d - %d", j+1, a, b); // atış sonucunu yazdırır
}

printf("\nATIS SONUCLARI: ");

int sayi = 0;
for (size_t m = 1; m <= 6; m++)
{
    for (size_t n = m; n <= 6; n++)
    {
        printf("\n%d - %d : %d defa var", m, n, say[sayi]);
        if (sayi<21) // dizi toplamda 21 değere sahio olacak dolayısıyla sayi değerinin max 20 olması gerek
        {
            sayi++;
        }
        else{
            sayi = 21;
        }
    }
}


frekansBulan(&a, &b, say); // en yüksek frekansa bağlı kombinasyon için


free(say); // ayrılan belleği bırakır

return 0;
}


void zarAtan(int *a, int *b){ // zarların min 1 - max 6 değerlerini alacak biçimde atılmasını sağlar

*a = rand()%6 + 1;
*b = rand()%6 + 1;

}


void sayac(int a, int b, int *say){

if (a > b) { // 1 - 2 ve 2 - 1 gibi kombinasyonların bir arada bulunmasını 2 - 1 kombinasyonunu 1 - 2 haline çevirerek sağlar 
    int t = a; // t, temporary için kısa kullanım. Normalde örneklerde temp diye geçiyor ama ben t'yi daha çok seviyorum
    a = b;
    b = t;
}

int diziElemani = ((a - 1) * a) / 2 + (b - 1); // a ve b yani a - b kombinasyonuna göre hangi elemanı arttıracağını bulur
say[diziElemani]++;

}

void frekansBulan(int *a, int *b, int *say) {
    
int maxFrekans = say[0]; // kıyaslama yapılacağı için önce bir varsayım yaptım
*a = 1;
*b = 1;

int diziElemani = 0;
for (size_t i = 1; i <= 6; i++){

    for (size_t j = i; j <= 6; j++){

        if (say[diziElemani] > maxFrekans){ // i - j kombinasyonuna ait dizi elemanının frekansı ile maxFrekans değişkeninde bulunan frekansı karşılaştırır
            maxFrekans = say[diziElemani]; 
            *a = i; // a'yı i'ye eşitler çünkü max frekans değeri a'nın i sayısal değerini aldığında gerçekleşen bir durumdur
            *b = j;
        }

        diziElemani++;
    }
}

printf("\n\nEn buyuk frekansa sahip atis: %d - %d\nFrekans degeri: %d\n", *a, *b, maxFrekans);
}