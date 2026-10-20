// SAYFA 243

#include <stdio.h>

int main(){

int k;
int a[10];

for (size_t k = 0; k < 10; k++) // Pointer kullanarak a dizisinin elemanlarına atama yapar ve yazdırır
{
    *(a+k) = k;
    printf("\n%d", a[k]);
}



return 0;
}