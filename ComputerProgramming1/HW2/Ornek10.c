// SAYFA 243-244

#include <stdio.h>

int main(){

char s[10];
int a[10];
double d[10];

printf("%p\n", (char *) 0x1AC0 + 1); // char olduğu için adres değeri 1 artar
printf("%p\n", (int *) 0x1AC0 + 1); // int olduğu için adres değeri 4 artar
printf("%p\n", (double *) 0x1AC0 + 1); // double olduğu için adres değeri 8 artar
printf("%p\n", &s[9] - &s[0]); 
printf("%p\n", &a[9] - &a[0]);
printf("%p\n", &d[9] - &d[0]);




return 0;
}