#include <stdio.h>

int main(){

int *ptr;
int x = 20;

ptr = &x;
printf("x nesnesinin adresi = %p\n", &x); // x'in adresi
printf("ptr değişkeninin değeri = %p\n", ptr); // ptr değişkeni, x'in adresine sahip
printf("ptr nesnesinin adresi = %p\n", &ptr); // ptr nesnesinin kendine ait adresi



return 0;
}