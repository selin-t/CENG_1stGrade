#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int tekrarKontrolcu(int sira, int *tutucu, int kullanilmis);

int main(){

srand(time(NULL));

char *isim[25] = {"Ahmet", "Ayse", "Aliye", "Buse", "Berkay", 
                  "Irem", "Mehmet", "Fatih", "Yusuf", "Zeynep",
                  "Yunus", "Yasemin", "Yaren", "Mert", "Melike",
                  "Mustafa", "Kemal", "Ismet", "Emre", "Ismail"};


int *tutucu; // tekrarlamayı önlemek için çoktan yazılan isimleri tutacak.
tutucu = (int *)malloc(25*sizeof(int)); // heap'te yer ayırır   


int sira; // isim dizisinin elemanları için oluşturdum
int kullanilmis = 0; // tutucu kısmında tutulan sayısı ile artacak
for (size_t i = 0; i < 8; i++)
{
    for (size_t j = 0; j < 3; j++)
    {
        printf("%d. grup %d. kisi: ", i+1, j+1);
        sira = rand()%25; // 0-24 arasında dizi elemanlarından birini seçiyor. Tekrarlama olmaması için sonra bir yol bulmalıyım

        while (tekrarKontrolcu(sira, tutucu, kullanilmis)) // tekrar kullanma var mı kontrol eder
        {
            sira = rand()%25; // tkerarlayan bir değer olduğu için farklı bir atama yapmamız gerekir
            tekrarKontrolcu(sira, tutucu, kullanilmis);
        }
        
        tutucu[kullanilmis++] = sira; // sira değerini tutar ve ardından kullanilmis değişkenini arttırır
        
        printf("%s\n", isim[sira]); // isim yazdırır
        
    }
    printf("\n\n");
}

free(tutucu); // kullanılan belleği serbest bırakır


return 0;
}


int tekrarKontrolcu(int sira, int *tutucu, int kullanilmis){

for (size_t i = 0; i < kullanilmis; i++) // kullanilmis yani tutucudaki dolu eleman sayısına kadar kontrol eder
{
    if (sira == tutucu[i])
    {
        return 1; // önceden kullanılmışsa 1 döndürür böylece main fonksiyonundaki while çalışır
    }
}
return 0;

}