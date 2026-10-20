// SAYFA 247

#include <stdio.h>

int main(){

int a[5] = {1, 2, 3, 4, 5};
int k;
int *ptr = a;

*ptr++ = 10; // Önce a[0] = 10 olur sonra *ptr a[1]'e geçer
*ptr = 20; // a[1] = 20 olur

for (k = 0; k < 5; k++)
{
printf("%d ", a[k]);
}



return 0;
}