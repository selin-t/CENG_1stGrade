// SAYFA 254

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 20

int *getmax(const int *p, int size){

int *pmax, i;
pmax = (int *)p;

for (i = 1; i < size; ++i)
if (p[i] > *pmax)
pmax = (int *)(p + i);

return pmax;

}


int main(){

int a[SIZE];
int k;

srand(time(0));

for (k = 0; k < SIZE; ++k){

    a[k] = rand() % 1000;
    printf("%d ", a[k]);
}

printf("\n");
printf("max = %d\n", *getmax(a, SIZE));


return 0;
}