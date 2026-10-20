// SAYFA 15-25

#include <stdio.h>

int main(){

int i=5, j=10;
int *ptr;
int **pptr;

ptr=&i; // ptr, i'nin adresine sahip
pptr=&ptr; // pptr, ptr'ın adresine sahip

printf("PHASE 1:\nptr degeri: %p\npptr degeri: %p", ptr, pptr);

*ptr=3; // i'nin ve kendi değerini 3 yapar
**pptr=7; // i'nin ve kendi değerini 7 yapar

printf("\nPHASE 2:\n*ptr degeri: %d\n*pptr degeri: %d", *ptr, **pptr);

ptr=&j; // ptr artık j'nin adresine sahip
**pptr=9; // i'nin ve kendi değerini 9 yapar
*pptr=&i; // *pptr bir int *'dır ve i'nin adresine sahiptir
*ptr=-2; // kendi değerini, **pptr'ı ve j'nin değerini -2 yapar

printf("\nPHASE 3:\n**pptr degeri: %d\n*pptr degeri: %p\n*ptr degeri: %d", **pptr, *pptr, *ptr);


return 0;
}