// SAYFA 7

#include <stdio.h>

int main(){

int kutle[5] = {5, 10, 15, 20, 25};
int *p;

p = kutle; // p, kutle[0]'ın adresine eşittir. *p ise kutle[0]'ın kendi sayısal degerine yani 5'e eşittir 

printf("*p degeri = %d\n", *p); // *p sayısal değerini yazdırır
printf("*(p + 1) degeri = %d\n", *(p + 1)); // (p+1) olunca adres int türünden olduğu için 4 artar ve *(p+1) ise dizinin 2. elemanının değerini alır
printf("*(p + 2) degeri = %d\n", *(p + 2)); // adres 8 artar ve *(p+2) değeri dizinin 3. elemanı olan 15'in değerini alır
printf("*(p + 3) degeri = %d\n", *(p + 3));
printf("*(p + 4) degeri = %d\n", *(p + 4));


return 0;
}