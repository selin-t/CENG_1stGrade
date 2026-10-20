// SAYFA 249

#include <stdio.h>

void display_array (const int *p, int size){

int i;

for (i = 0; i < size; ++i)
printf("%d ", p[i]);

}


int main(){

int a[5] = {3, 8, 7, 6, 10};

display_array(a, 5);



return 0;
}