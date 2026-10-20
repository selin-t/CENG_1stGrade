#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void sesli(char *ptr, int size);
void sayi(char *ptr, int size);
void sessiz(char *ptr, int size);

int main(){

char a[100];
gets(a);
printf("%s", a);
int size = strlen(a);

char *ptr;
ptr = a;

sesli(ptr, size);
sayi(ptr, size);
sessiz(ptr, size);

}


void sesli(char *ptr, int size){

int value = 0;

for (size_t i = 0; i < size; i++)
{
    if ((int)*ptr == 97 || (int)*ptr == 101 || (int)*ptr == 105 || (int)*ptr == 111 || (int)*ptr == 117)
    {
        value++;
    }
    
}

printf("\nSesli harf sayisi: %d", value);

}

void sayi(char *ptr, int size){

    int value = 0;
    
    for (size_t i = 0; i < size; i++)
    {
        if ((int)*ptr <= 57 && (int)*ptr >= 48)
        {
            value++;
        }
        
    }
    
    printf("\nSayi sayisi: %d", value);
    
    }


void sessiz(char *ptr, int size){

        int value = 0;
        
        for (size_t i = 0; i < size; i++)
        {
            if ((int)*ptr <= 122 && (int)*ptr >= 65 && (int)*ptr != 97 && (int)*ptr != 101 && (int)*ptr != 105 && (int)*ptr != 111 && (int)*ptr != 117)
            {
                value++;
            }
            
        }
        
        printf("\nSessiz harf sayisi: %d", value);
        
        }

