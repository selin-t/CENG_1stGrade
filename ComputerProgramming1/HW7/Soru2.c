#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define noBaslangic 1000 // öğrenci numaraları 1000'den başladığı için böyle bir başlangıç değeri tanımladım

typedef enum{ // soruda a'yı 1, b'yi 2, c'yi 3 ve d'yi 4 istemiş

    a = 1,
    b = 2,
    c = 3,
    d = 4,
    bos = 0

}cevaplar;

typedef struct
{
    int dogruSay; // öğrencinin doğru cevap sayısını tutar
    int yanlisSay; // yanlış cvp say. tutar
    int bosSay; // boş bırak. soru say. tutar

}sonucBilgileri;

typedef struct
{
    int ogrNo; // ilk öğrencinin numarası 1000 olmak üzere birer birer artacak
    int ogrCevaplari[20]; // her öğrencinin cevapları bu kişisel dizilerine kaydedilir
    sonucBilgileri ogrSonuc; // bireysel sonuç bilgileri tutulan iç içe struct

}ogrenci;



void sonucHesap(ogrenci *, cevaplar *);


int main(){

srand(time(NULL)); // sistem her çalıştığında rand() farklı sayıla versin diye

cevaplar cvpAnahtari[20] = {a, b, c, d, 
                            a, b, c, d, 
                            a, b, c, d, 
                            a, b, c, d, 
                            a, b, c, d}; // 1-a 2-b 3-c 4-d 5-a 6-b... şeklinde gidiyor


ogrenci talebeler[10]; // 10 tane öğrencimiz olduğu için 10 elemanlık bir struct dizi oluşturdum

for (size_t i = 0; i < 10; i++)
{
    talebeler[i].ogrNo = noBaslangic + i; // öğrenci numaraları sırayla artıyor

    for (size_t j = 0; j < 20; j++) // her öğrenci 20 soru cevapladığı için 10x20 toplam 200 cevap kaydedilecek
    {
        talebeler[i].ogrCevaplari[j] = rand()%5; // [0,4] aralığından int türünden cevaplar atayacak. daha sonra karşılaştırmada "cevaplar" veri tipine dönüştürürüm veya cevap anahtarını int'e dönüştürürüm
    }
    
}

sonucHesap(talebeler, cvpAnahtari); // her öğrencinin cevaplarını, cevap anahtarı ile karşılaştırarak doğru, yanlış ve boş değerlerini kişiye bağlı olarak hesaplar

// şimdi bunları dosyaya yazalım

FILE *pfile;
pfile = fopen("ogrenciSonuc.txt", "w");

fprintf(pfile, "CEVAP ANAHTARI:\n");
for (size_t i = 0; i < 20; i++) // Cevap anahtarını dosyaya yazdıran döngü
{   
    fprintf(pfile, "\n\t");
    fprintf(pfile, "%d. Sorunun Dogru Cevabi: %c", i+1, 'a' + cvpAnahtari[i] - 1);
}


fprintf(pfile, "\n\n"); // görünüm için boşluk
for (size_t i = 0; i < 10; i++) // şimdi öğrencilerin numaralarını ve sonuç bilgilerini karşılıklı yazdıralım
{
    fprintf(pfile, "\n\t");
    fprintf(pfile, "%d -> D:%d, Y:%d, B:%d", talebeler[i].ogrNo, talebeler[i].ogrSonuc.dogruSay, talebeler[i].ogrSonuc.yanlisSay, talebeler[i].ogrSonuc.bosSay);

}

fclose(pfile);

return 0;
}


void sonucHesap(ogrenci *talebe, cevaplar *anahtar){

for (size_t i = 0; i < 10; i++)
{
    talebe[i].ogrSonuc.dogruSay = 0; // daha sonra ++ ile arttıracağımız için bu sayaçları her öğrenci için 0'a eşitliyoruz
    talebe[i].ogrSonuc.yanlisSay = 0;
    talebe[i].ogrSonuc.bosSay = 0;
}


for (size_t i = 0; i < 10; i++)
{
    for (size_t j = 0; j < 20; j++)
    {
        if (talebe[i].ogrCevaplari[j] == anahtar[j])
        {
            talebe[i].ogrSonuc.dogruSay++;
        }
        else if (talebe[i].ogrCevaplari[j] == bos)
        {
            talebe[i].ogrSonuc.bosSay++;
        }
        else
        {
            talebe[i].ogrSonuc.yanlisSay++;
        }
    }

}





}