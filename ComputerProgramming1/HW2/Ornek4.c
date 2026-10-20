// SAYFA 237

#include <stdio.h>

int main(){

int a[100];
long l[20];
char s[100];
double d[10];



int *p;
long *lp;
char *cp;
double *dp;

p=a;
lp=l;
cp=s;
dp=d;

printf("\np = %p", p); // p'nin değeri yani a'nın adresi
printf("\nlp = %p", lp); // lp'nin değeri yani l'nin adresi
printf("\ncp = %p", cp); // cp'nin değeri yani s'nin adresi
printf("\ndp = %p", dp); // dp'nin değeri yani d'nin adresi



return 0;
}