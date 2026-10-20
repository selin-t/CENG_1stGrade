#include <stdio.h>
#include <stdlib.h>

void duzenleyen(int sayiTutan[], int size, int *a);

int main(){

int *a;
int N;

printf("Dizi buyuklugunu girin: "); 
scanf("%d", &N);

int sayiTutan[N];

a = (int *)malloc(N*sizeof(int)); // N kadar heap'te alan ayırır

for (size_t i = 0; i < N; i++)
{
    printf("\n%d. elemanı girin: ", i+1);
    scanf("%d", &sayiTutan[i]); // Sayıların düzenlenmeden tutulduğu dizi
}

duzenleyen(sayiTutan, N, a); // Sırasız diziyi düzenleyip farklı bir diziye aktarır

printf("\nSirayla elemanlar: ");
for (size_t k = 0; k < N; k++)
{
    printf("%3d", *(a+k)); // dizi elemanlarını düzenli bir halde yazdırır
}

free(a); // Ayrılan alanı serbest bırakma

return 0;
}



void duzenleyen(int sayiTutan[], int size, int *a){

for (size_t i = 0; i < size; i++){
    a[i] = sayiTutan[i]; // düzensiz dizi düzenlenecek diziye eşitlendi
}

int t;
for (size_t i = 0; i < size-1; i++){ // Bubble sort
    for (size_t j = 0; j < size-1-i; j++)
    {
        if (a[j]>a[j+1])
        {
            t = a[j];
            a[j] = a[j+1];
            a[j+1] = t;
        }
    }
}
}