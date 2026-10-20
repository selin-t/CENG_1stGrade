// SAYFA 246

#include <stdio.h>

int main(){

int a[5] = {1, 2, 3, 4, 5};
int k;
int *ptr = a;

*++ptr = 10; // a[1]'in değeri 2'den 10'a çıkar
*ptr = 20; // a[1]'in değeri 10'dan 20'ye çıkar

for (k = 0; k < 5; k++){
printf("%d ", a[k]);
}



return 0;
}