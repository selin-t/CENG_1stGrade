// SAYFA 241

#include <stdio.h>

void factorial(int n, long *p);

int main(){

long a;
int k;

for (size_t k = 0; k < 14; ++k)
{
    factorial(k, &a);
    printf("%2d! = %1d\n", k, a);
}


return 0;
}

void factorial(int n, long *p){

*p = 1;

if (n==0 || n==1)
{
    return;
}

while (n>1)
{
    *p *= n--;
}



}