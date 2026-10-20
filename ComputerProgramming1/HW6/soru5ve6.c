#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

char a[10] = "merhabalar"; // benim oluşturduğum dizi
int size_a = strlen(a); // a dizisinin boyutu

printf("10 harflik bir sey yazin: ");
char b[10]; // kullanıcının girdisini alacak dizi
gets(b);
int size_b = strlen(b); // b dizisinin boyutu


int puan[size_b]; // puan dizisinin her elemanı b'deki eleman ile eş indise sahip olacak ve aşağıdaki puanlama sistemine göre değer belirleyecek
for (size_t i = 0; i < size_b; i++)
{
    puan[i] = 0;
}



for (size_t i = 0; i < size_b; i++)
{
    for (size_t j = 0; j < size_a; j++)
    {
        if (j == i && a[j] == b[i]) // eğer iki dizide de aynı harf aynı yerdeyse 3 puan ver
        {
            puan[i] += 3;
        }
        else if ((j == i-1 || j == i+1) && a[j] == b[i]) // eğer aynı harf 1 harf ileride veya gerideyse 2 puan ver
        {
            puan[i] += 2;
        }
        else if (a[j] == b[i]) // eğer yakın değiller ama harf yine de diğer kelimede varsa 1 puan
        {
            puan[i] += 1;
        }
        
    }
}



for (size_t i = 0; i < size_b; i++) // direkt bubbleSort
{
    for (size_t j = 0; j < size_b-1; j++)
    {
        if (puan[j]<puan[j+1])
        {

            int temp = puan[j]; // swap (puan dizisi)
            puan[j] = puan[j+1];
            puan[j+1] = temp;

            int temp_c = b[j]; // swap (harflerin yerini puanına göre değiştiriyor)
            b[j] = b[j+1];
            b[j+1] = temp_c;

        }
        
    }
    
}

printf("\n");
printf("En cok puani alan harf: %c\npuani: %d", b[0], puan[0]);

printf("\nEn cok skora sahip olandan en aza gore siralanmis sekilde harfler: ");
for (size_t i = 0; i < size_b; i++)
{
    printf("%5c", b[i]);
}


return 0;
}