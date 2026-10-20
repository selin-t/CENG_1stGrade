#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void myputs(char *ptr);

int main(){

char a[] = "Bilgisayar";

char *ptr;
ptr = a;

myputs(ptr);


return 0;
}

void myputs(char *ptr){

for (size_t i = 0; i < 10; i++)
{
    for (size_t j = i; j < 10; j++)
    {
        printf("%c", *(ptr+j));
    }
    printf("\n");
}






}