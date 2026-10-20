// SAYFA 245

#include <stdio.h>

int main(){

int a[5] = {1, 2, 3, 4, 5};
int *ptr = a + 2; // ptr[0] = a[2] = 3 olur

printf("%d\n", ptr[-1]);
printf("%d\n", ptr[0]);
printf("%d\n", ptr[1]);



return 0;
}