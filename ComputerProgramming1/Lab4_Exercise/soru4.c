#include <stdio.h>
#include <stdlib.h>

int main(){

int M; //satır
int N; //sütun

int *a; // bu pointer aslında bir dizi gibi yani dizi tanımlasam ilk elemana eşitlerdim zaten aynı

printf("Satir sayisini girin: ");
scanf("%d", &M);
printf("\nSutun sayisini girin: ");
scanf("%d", &N);

a = (int *)malloc(M*N*sizeof(int)); // satır*sütun yani alınacak eleman sayısı kadar heap'te yer ayırır


for (size_t i = 0; i < M; i++)
{
    for (size_t j = 0; j < N; j++)
    {
        printf("\n%d. satir, %d. sutun elemanini girin: ", i+1, j+1);
        scanf("%d", &a[i*N+j]); // a[i][j] yerine a[i*N+j]
    }
    
}

printf("\nOlusturulan matris: \n"); 

for (size_t i = 0; i < M; i++) // oluşan matrisi yazdırır
{
    for (size_t j = 0; j < N; j++)
    {
        printf("%4d", a[i*N+j]);
    }
    printf("\n");
}


free(a); // ayrılan alanı serbest bırak

return 0;
}