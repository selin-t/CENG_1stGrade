// SAYFA 8

#include <stdio.h>
#include <stdlib.h>

int main(){

int kutle[5] = {5, 10, 15, 20, 25};
int *p;
p = kutle; // p'ye &kutle[0] atanır ve *p = kutle[0] olur
printf("*p degeri = %d\n", *p);
kutle[0] = *(p+1)+10; // kutle[0]'a kutle[1]+10 değeri yani 10 + 10 = 20 değeri atanır
*(p+2) = *p+3; // kutle[2]'ye kutle[0]+3 değeri yani 20 + 3 = 23 değeri atanır
printf("*(p+2) degeri = %d\n", *(p+2));

printf("yeni deger kutle[0] = %d\n", *p);
printf("*(p+1) degeri = %d\n", *(p+1));
printf("*(p+2) degeri = %d\n", *(p+2));
printf("*(p+3) degeri = %d\n", *(p+3));
printf("*(p+4) degeri = %d\n", *(p+4));


return 0;
}