// SAYFA 48

#include <stdio.h>

void takas(int *x, int *y);

int main(){

int a, b;
a=22;
b=33;

printf("takas oncesi: a=%d  b=%d\n", a, b);
printf("takas oncesi: &a=%p &b=%p\n", &a, &b);

takas(&a, &b);

printf("\ntakas sonrasi: a=%d  b=%d\n", a, b); // adresler değişmez
printf("takas sonrasi: &a=%p  &b=%p\n", &a, &b); // sayısal değerler değişir


return 0;
}


void takas(int *x, int *y){

int temp;

temp = *x;
*x = *y;
*y = temp;


}