// SAYFA 238-239

#include <stdio.h>

int main(){

char s[] = "Balikesir";
int a[] = {1, 2, 3, 4, 5};
int x = 10;
int *ptr;

putchar(*s); // s dizisinin ilk elemanı olan nesne yani B
printf("%d\n", *a); // a'nın ilk elemanı olan nesne yani 1 değeri
*&x = 20; // x'in kendisine giden bir ifade aslında
printf("x = %d\n", x);
ptr = &x;
*ptr = 30; // Bu da bir önceki ifade gibi x'in kendisine gider
printf("x = %d\n", x);


return 0;
}