#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void carpan(int *a, int *b, int *c);

int main(){ // bu soruda çarpım a*b şeklinde yapılacaktır. Commutative olmadığı için bunu belirtmek istedim

srand(time(NULL));

int *a = (int *)malloc(2*2*sizeof(int)); // a, 2 satiri ve 2 sütunu olan bir matris olsun
int *b = (int *)malloc(2*3*sizeof(int)); // b, 2 satiri ve 3 sütunu olan bir matris olsun

printf("A MATRISI: \n");
for (size_t i = 0; i < 2; i++)
{
    for (size_t j = 0; j < 2; j++)
    {
        *(a + i*2 + j) = rand()%10; // a'nın her elemanına bir rakam atar
        printf("%3d", *(a + i*2+j));
    }
    printf("\n");
}

printf("B MATRISI: \n");
for (size_t i = 0; i < 2; i++)
{
    for (size_t j = 0; j < 3; j++)
    {
        *(b + i*3 + j) = rand()%10; // b'nin her elemanına bir rakam atar
        printf("%3d", *(b + i*3+j));
    }
    printf("\n");
}

int *c; // çarpım matrisi
c = (int *)malloc(2*3*sizeof(int)); // c, a*b matris çarpımının sonucu olduğu için 2 satır ve 3 sütuna sahip bir matris olacaktır
carpan(a, b, c); // a*b işlemini uygular ve c'yi oluşturur

printf("C MATRISI: \n"); // c matrisini yazdırır 
for (size_t i = 0; i < 2; i++)
{
    for (size_t j = 0; j < 3; j++)
    {
        printf("%3d", *(c + i*3+j));
    }
    printf("\n");
}

free(a); // ayrılan alanı boşaltır
free(b);
free(c);


return 0;
}

void carpan(int *a, int *b, int *c){


/* c = 1 2 3
       4 5 6

   a = 1 2
       3 4

   b = 1 2 3
       4 5 6
                sadece temsili olarak matrisleri böyle çizmek istedim, düşünmeme yardımcı oluyor
*/



for (size_t i = 0; i < 2; i++)
{
    for (size_t j = 0; j < 3; j++)
    {
        *(c + i*3+j) = 0; // daha sonra += işlemi uygulanacağı için c'nin tüm elemanları 0'a eşitlenmeli
        for (size_t k = 0; k < 2; k++)
        {
            *(c + i*3+j) += *(a + i*2+k) * *(b + k*3+j); // c matrisinin değerleri hesaplanır
        }
        
    }
    
}



}