// SAYFA 11

#include <stdio.h>

int main(){

int i;
int b[] = {10, 20, 30, 40};

int *pb = b;

printf("YONTEM 1: DIZI INDISLERI\n"); // normal yazdırır
for (size_t i = 0; i <= 3; i++)
{
    printf("b[%d]:\t%d\n", i, b[i]);
}

printf("\nYONTEM 2: ISARETCI OFFSET\n"); // tanımlanan işaretçi kullanarak
for (size_t i = 0; i <= 3; i++)
{
    printf("*(pb + %d):\t%d\n", i, *(pb + i));
}

printf("\nYONTEM 3: DIZI/ISARETCI OFFSET\n"); // dizinin kendisi kullanılarak
for (size_t i = 0; i <= 3; i++)
{
    printf("*(b + %d):\t%d\n", i, *(b+i));
}






return 0;
}