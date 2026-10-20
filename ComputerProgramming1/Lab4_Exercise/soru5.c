#include <stdio.h>
#include <stdlib.h>

int main(){

int R;
printf("Satir sayisini girin: "); 
scanf("%d", &R); // satırı aldım

int C;
printf("\nSutun sayisini girin: "); 
scanf("%d", &C); // sütunu aldım

int *p; // dizi niyetine pointer

p = (int *)malloc(C*R*sizeof(int)); // diziye atanacak eleman kadar heap'te yer ayrıldı


for (size_t i = 0; i < R; i++)
{
    for (size_t j = 0; j < C; j++)
    {
        printf("\n%d. satir ve %d. sutun elemanini girin: ", i+1, j+1);
        scanf("%d", &p[i*C+j]); // p[i][j] elemanına değer girilir. j, C'ye ulaşana kadar ilk satırdaki sutunlar dolar. Yani sırayla dolarlar işte ama j ve i ile hangi elemandan itibaren satır ve sütun değişiyor anlıyoruz 
    }
    
}

int *q; // transpozu tutacak dizi niyetine pointer
q = (int *)malloc(C * R * sizeof(int)); // q için de yer ayırdım

for (size_t i = 0; i < R; i++)
{
    for (size_t j = 0; j < C; j++)
    {
        q[j*R + i] = p[i*C+j]; // p'deki matrisin transpozuna denk gelecek şekilde q'daki matrise atama yapar
    }
    
}


// ŞİMDİ BUNLARI YAZDIRALIM -------------------------------------------------------

printf("\nMatrisin kendisi: \n");
for (size_t i = 0; i < R; i++)
{
    for (size_t j = 0; j < C; j++)
    {
        printf("%4d", p[i*C+j]); // p[0][1], p[0][2] ... , p[0][j] şeklinde yazdırır 
    } 
    printf("\n"); // her satır tamamlanınca \n yapar
}


printf("\nMatrisin transpozu: \n");
for (size_t i = 0; i < C; i++)
{
    for (size_t j = 0; j < R; j++)
    {
        printf("%4d", q[i*R+j]); // q[0][1], q[0][2] ... , q[0][j] = p[1][0], p[2][0] ... , p[j][0] şeklinde yazdırır 
    } 
    printf("\n"); // her satır tamamlanınca \n yapar
}

free(p);
free(q); // iki ayrılan alanı da serbest bırak


return 0;
}