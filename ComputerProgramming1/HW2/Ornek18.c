// SAYFA 249-250-251

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 100



void display_array (const int *p, int size){

while (size--)

printf("%d ", *p++);
}


void set_random_array(int *ptr, int size, int max_val){

int k;

for (k = 0; k < size; ++k)
ptr[k] = rand() % (max_val + 1);

}


int sum_array(const int *ptr, int size){

int sum = 0;
int k;

for (k = 0; k < size; ++k)
sum += ptr[k];

return sum;
}


int max_array(const int *ptr, int size){

int max = *ptr;
int k;

for (k = 1; k < size; ++k)
if (ptr[k] > max)
max = ptr[k];


return max;
}


int min_array(const int *ptr, int size){

int min = *ptr;
int k;

for (k = 1; k < size; ++k)
if (ptr[k] < min)
min = ptr[k];


return min;
}


void sort_array(int *ptr, int size){

int i, k, temp;

for (i = 0; i < size - 1; ++i){
for (k = 0; k < size - 1 - i; ++k){
if (ptr[k] > ptr[k + 1]) {
temp = ptr[k];
ptr[k] = ptr[k + 1];
ptr[k + 1] = temp;
}
}
}

}



int main(){

int a[SIZE];

srand(time(0));
set_random_array(a, SIZE, 1000);


printf("dizi 0 - 1000 araliginda rastgele sayilarla dolduruldu!\n");
printf("dizi yazdiriliyor!\n");

display_array(a, SIZE);

printf("dizinin toplami = %d\n", sum_array(a, SIZE));
printf("dizinin en buyuk elemani = %d\n", max_array(a, SIZE));
printf("dizinin en kucuk elemani = %d\n", min_array(a, SIZE));

sort_array(a, SIZE);

printf("dizi siralama isleminden sonra yazdiriliyor!\n");

display_array(a, SIZE);


return 0;
}
