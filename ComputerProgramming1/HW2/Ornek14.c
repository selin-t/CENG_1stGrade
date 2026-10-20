// SAYFA 246

#include <stdio.h>

int main(){

int a[5] = {1, 2, 3, 4, 5};
int k;
int *ptr = a;

++*ptr; // ptr'nin gösterdiği nesnenin değerini 1 arttır (*++p ise 1 sonraki adrese ulaşmayı sağlar)

for (k = 0; k < 5; k++){

    printf("%d ", a[k]);

}



return 0;
}