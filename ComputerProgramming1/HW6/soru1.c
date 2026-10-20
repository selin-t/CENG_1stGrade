#include <stdio.h>
#include <stdlib.h>

int fibo(int n); // fonk. ön tanımı

int main(){

printf("Bir sayi girin: ");
int N; 
scanf(" %d", &N); // kullanıcıdan değişken al

int sonuc = fibo(N); // sonuc değişkenini fibo(N) değerine eşitle
printf("\nSonuc: %d", sonuc);

return 0;
}

int fibo(int n){

if (n == 0) // n 0'sa 0 döndür
{
    return 0;
}
else if (n == 1) // n 1'se 1 döndür
{
    return 1;
}
else{

    return fibo(n-2) + fibo(n-1); // n = 0 veya n = 1 değilse fibonacci dizisinin kuralını uygula
}

}