// SAYFA 244

#include <stdio.h>

int main(){

int a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
int *ptr = a;

while (ptr < a + 10)
{
    printf("\n%d", *ptr);
    ++ptr;
}

return 0;
}