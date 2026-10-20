#include <stdio.h>

int main(){

int a = 25, b = 37; // a = 00011001, b = 00100101

printf("a = %d ve b = %d", a, b);

printf("\na AND b = %d", a&b); // 1&1 olmayan her şeyin sonucu 0
printf("\na OR b = %d", a|b); // 0|0 olmayan her şeyin sonucu 1
printf("\na XOR b = %d", a^b); // 1^0 veya 0^1 harici her şeyin sonucu 0 yani sayısal değerler farklı olursa sonuç 1

printf("\n~a = %d, ~b = %d", ~a, ~b); // bir x sayısının ~(yani NOT) işlemi ile sonucu -(x+1) olur

printf("\na>>1 = %d", a>>1); // sağa 1 defa kaydırmak, sayıyı 2'ye bölmektir
printf("\na>>2 = %d", a>>2); // kısacası; x sayısını sola n defa kaydırmak x/pow(2,n) işlemini yapmaktır

printf("\na<<1 = %d", a<<1); // sola 1 defa kaydırmak, sayıyı 2 ile çarpmaktır
printf("\na<<2 = %d", a<<2); // kısacası; x sayısını sağa n defa kaydırmak x*pow(2,n) işlemini yapmaktır

return 0;
}


