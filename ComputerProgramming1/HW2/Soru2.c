#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void randomAtayan(int *ptr, int size); // RANDOM ATAMA ÖN TANIMI
void maxBulan(int *mptr, int size, int *ptr); // MAX BULAN ÖN TANIMI
void minBulan(int *mptr, int size, int *ptr); // MİN BULAN ÖN TANIMI
void ikinciBulan(int *Mptr, int size, int *ptr, int *ikiptr); // EB İKİNCİ BULAN

int main(){ // ANA FONK.
srand(time(NULL));

int size = 50; // DİZİ BOYUTU
int a[50];
int *ptr;
ptr = a; // DİZİ ELEMANLARI İÇİN POİNTER

randomAtayan(ptr, size); // RANDOM FONK.NU
for (size_t i = 0; i < size; i++)
{
    printf("\n\tDizinin %d. elemani: %d", i+1, a[i]);
}

int maxDeger = 0;
int *Mptr; // MAX DEĞER İÇİN PTR
Mptr = &maxDeger;

maxBulan(Mptr, size, ptr);
printf("\n\n\tMAX DEGER: %d", maxDeger);


int minDeger = 100;
int *mptr; // MİN DEĞER İÇİN PTR
mptr = &minDeger;

minBulan(mptr, size, ptr);
printf("\n\n\tMIN DEGER: %d", minDeger);


int ikinciDeger = 100;
int *ikiptr; // EB İKİNCİ DEĞER İÇİN PTR
ikiptr = &ikinciDeger;

ikinciBulan(Mptr, size, ptr, ikiptr);
printf("\n\n\tIKINCI EN BUYUK DEGER: %d", ikinciDeger);

return 0;
}


void randomAtayan(int *ptr, int size){ // RANDOM ATAMA FONKSİYONU

    for (size_t i = 0; i < size; i++)
    {
        *ptr = rand()%101;
        ptr++;
    }
}


void maxBulan(int *Mptr, int size, int *ptr){

*Mptr = 0;

for (size_t i = 0; i < size; i++)
{
    if (*Mptr < *ptr)
    {
        *Mptr = *ptr;
    }
    ptr++;
}

}

void minBulan(int *mptr, int size, int *ptr){

    *mptr = 100;
    
    for (size_t i = 0; i < size; i++)
    {
        if (*mptr > *ptr)
        {
            *mptr = *ptr;
        }
        ptr++;
    }
    
}


void ikinciBulan(int *Mptr, int size, int *ptr, int *ikiptr){

    *Mptr = 0;
    *ikiptr = 100;
    

    for (size_t i = 0; i < size; i++)
    {
        if (*Mptr < *ptr)
        {
            *ikiptr = *Mptr;
            *Mptr = *ptr;
        }
        ptr++;
    }



}