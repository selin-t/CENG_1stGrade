// SAYFA 38

#include <stdio.h>
#include <stdlib.h>

float OrtalamaBul(float dizi[], int n);

int main(){

float ortalama=0;
float b[]={10, 20, 30, 40, 50};

ortalama = OrtalamaBul(b, 5); // dizi ve dizi boyutunu fonksiyona gönderir
printf("Ortalama: %f", ortalama);


return 0;
}

float OrtalamaBul(float dizi[], int n){

int i;
float *pdizi, toplam = 0;
pdizi = dizi; // pdizi, dizi[0]'ın adresine sahip. *pdizi, dizi[0]'a eşit

for (size_t i = 0; i <=n; i++) 
{
    toplam += *(pdizi + i); // toplamı her döngüde dizinin i. değeri kadar attırır 
}

return (toplam/n);
}