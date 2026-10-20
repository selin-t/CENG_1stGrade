#include <stdio.h>

int main(){

int *p, *q;
p = (int *) 0x1FC4;
q = p;

printf("%d", p);
printf("\n%d", q);
//8132, hexadecimal ile gösterilen 1FC4'ün onluk gösterimdeki değeridir.

printf("\n\n%p", p);
printf("\n%p", q);


return 0;
}