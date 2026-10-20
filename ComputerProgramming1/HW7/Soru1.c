#include <stdio.h>
#include <stdlib.h>
#include <time.h>


#define intMinDeger -2147483648 // bir int değeri 32 bit olduğu için alabileceği minimum değer budur.
#define intMaxDeger 2147483647 // int veri tipinin alabileceği max değer


typedef struct {
    int satir;
    int sutun;
    int *veri;
} Matris;


typedef struct {
    int satirNo;
    int enBuyuk;
    int indis_eb;
    int ikinci_enBuyuk;
    int indis_ieb;
} satirBilgisi;


void MatrisOlusturHesapla(Matris *);
void SatirSirala(Matris *);
void SatirGoruntule(Matris *);
void SiralananMatrisiYazdir(Matris *);


// -------------------------------------------------------------------------------


int main(){

srand(time(NULL));

// Menüden seçim yapmadan önce ihtiyaç duyulan değişkenler yazılmalı

Matris matris1; // Matris veri tipinde bir değişken. Kullanıcının oluşturacağı matris

matris1.veri = NULL; // Önce her değerin temiz olması için matrisin her elemanına NULL atadık

int secimNo; // Kullanıcının yapacağı seçimi tutar

while (1) // Kullanıcı aksi bir işlem yapmadıkça sürekli menüye geri döner çünkü while sürekli TRUE olur
{
    printf("\n\n"); // görünüm için boşluk
    printf("[1] -> Matris Olustur/Hesapla ve Yazdir\n[2] -> Satir Sirala\n[3] -> Satir Goruntule\n[4] -> Siralanan Matrisi Yazdir\n[0] -> Cikis\nLütfen secim yapmak icin [1,4] arasindan bir sayi girin: "); // Önce kullanıcıya menü seçeneklerini gösterelim ve seçmesini isteyelim
    scanf(" %d", &secimNo);

    if (secimNo == 0) // kullanıcı 0'a basarsa cikis yapacak
    {
        printf("\nCikis yapiliyor...");
        break;
    }
    

    switch (secimNo)
    {
    case 1:
        printf("\n1. islemi sectiniz! Calisiyor...");
        MatrisOlusturHesapla(&matris1); // eğer satır ve sütun ptr ile gönderilmezse daha sonra menüdeki işlemlere erişimi engeller
        break;
    case 2:
        printf("\n2. islemi sectiniz! Calisiyor...");
        SatirSirala(&matris1); // kullanıcının seçtiği bir satırı büyükten küçüğe sıralayacak fonksiyon
        break;
    case 3:
        printf("\n3. islemi sectiniz! Calisiyor...");
        SatirGoruntule(&matris1); // kullanıcının seçeceği matrisi ekranda gösterir
        break;
    case 4:
        printf("\n4. islemi sectiniz! Calisiyor...");
        SiralananMatrisiYazdir(&matris1); // Kullanıcının matrisini dosyaya yazdırır
        break;
    default:
        printf("\nGecersiz islem. Lutfen belirlenen araliktan secim yapin.");
        break;
    }
}


free(matris1.veri);

return 0;
}




// -------------------------------------------------------------------------------------------------------




void MatrisOlusturHesapla(Matris *matris){ // *matris'ten istediğin alt özelliğe erişirsin


printf("Satir sayisi girin: "); 
scanf("%d", &matris->satir); // Kullanıcıdan satır sayısını al
printf("\nSutun sayisi girin: ");
scanf("%d", &matris->sutun); // Kullanıcıdan sütun sayısını al

matris->veri = malloc(sizeof(int) * matris->satir * matris->sutun); 

// *(ptrdizi + i*sutun + j) = dizi[i*sutun + j]

for (size_t i = 0; i < matris->satir; i++) // bu döngüde i, kaçıncı satırda olduğumuzu gösteren index
{
    for (size_t j = 0; j < matris->sutun; j++) // bu döngüde j, kaçıncı sütunda olduğumuzu gösteren index
    {
        *(matris->veri + i*matris->sutun + j) = rand()%71 + 5; // her indekse sırayla 5-75 arasında rastgele bir eleman atar
    }
}

printf("\nTum elemanlari girildi.\nMatrisiniz: \n");

// Bu önceki satırlardan kopyalanıp biraz değiştirilmiş döngü ile oluşturulan matrisi ekrana yazdırır
for (size_t i = 0; i < matris->satir; i++) // bu döngüde i, kaçıncı satırda olduğumuzu gösteren index
{
    printf("\t"); // güzel görünsün diye tab ile boşluk
    for (size_t j = 0; j < matris->sutun; j++) // bu döngüde j, kaçıncı sütunda olduğumuzu gösteren index
    {
        printf("%3d", *(matris->veri + i*matris->sutun + j)); // (i*sutun + j) girilen sayıları matriste istediğimiz yere koyar
    }
    printf("\n"); // her satir sonunda bir alta geçmeyi sağlar
}

FILE *pfile;
pfile = fopen("rastgeleErisimMatris.txt", "wb+");

satirBilgisi matrisSatirlar;

for (size_t i = 0; i < matris->satir; i++)
{

    matrisSatirlar.enBuyuk = intMinDeger; // en buyuk değerlerin başlangıcını olabilecek en küçük değere atadım ki karşılaştırmada ne kadar negatif olursa olsun doğru sonuç versin
    matrisSatirlar.ikinci_enBuyuk = intMinDeger;
    matrisSatirlar.indis_eb = -1; // indisin alabileceği minimum değer 0 olduğu için -1'den başlatmak mantıklı
    matrisSatirlar.indis_ieb = -1; // ieb -> İkinci En Büyük demek

    for (size_t j = 0; j < matris->sutun; j++)
    {
        int temp = *(matris->veri + i*matris->sutun + j);

        if (temp > matrisSatirlar.enBuyuk)
        {
            matrisSatirlar.ikinci_enBuyuk = matrisSatirlar.enBuyuk; // switch yapacağımız için temp ile eb'yi takas etmeden önce veriyi ieb'de saklamalıyız
            matrisSatirlar.indis_ieb = matrisSatirlar.indis_eb;

            matrisSatirlar.enBuyuk = temp;
            matrisSatirlar.indis_eb = (i+1)*10 + (j+1); // böylece örneğin 1. satır 2. sütundaki bir indisi 12 olarak gösterir

        }
        else if(temp > matrisSatirlar.ikinci_enBuyuk && temp < matrisSatirlar.enBuyuk) // Yani o anki eleman en büyük değerden küçükse ve ikinci en büyük değrden büyükse, ikinci en büyük değer artık o olur
        {
            matrisSatirlar.ikinci_enBuyuk = temp;
            matrisSatirlar.indis_ieb = (i+1)*10 + (j+1);
        }

    }
    
    printf("\n%d. satirin -> en buyuk degeri/ indisi:\t%d/ %d ", (i+1), matrisSatirlar.enBuyuk, matrisSatirlar.indis_eb);
    if (matrisSatirlar.indis_ieb == -1)
    {
        printf("\nBu deger yok");
    }
    else
    {
        printf("\n%d. satirin -> ikinci en buyuk degeri/ indisi:\t%d/ %d", (i+1), matrisSatirlar.ikinci_enBuyuk, matrisSatirlar.indis_ieb);
    }

    printf("\n\n"); // okunurluk için bir sonraki satırın bilgilerini yazdırmadan önce boşluk

    fwrite(matris->veri, sizeof(int), (matris->satir)*(matris->sutun), pfile);
    fseek(pfile, sizeof(int) * matris->satir * matris->sutun + i * sizeof(satirBilgisi), SEEK_SET);
    fwrite(&matrisSatirlar, sizeof(satirBilgisi), 1, pfile);

}

printf("\nMatris gosterildi, rastgele erisimli dosyaya yazdiriliyor...");


}


// --------------------------------------------------------------------------------------


void SatirSirala(Matris *matris){

int secilenSatir;
printf("\nSiralamak istediginiz satir numarasini yazin: ");
scanf("%d", &secilenSatir);

while (secilenSatir <=0 || secilenSatir > matris->satir) // Seçilen satır 1'den küçük veya max satır sayısından büyükse tekrar seçtir
{
    printf("\nGecersiz islem, lutfen uygun bir satir numarasi girin: ");
    scanf("%d", &secilenSatir);
}

printf("\n%d. satir secildi, siralaniyor...", secilenSatir);


int temp; // swap yaparken her zaman kullandığımız geçici değişken

for (int i = 0; i < matris->sutun - 1; i++) // Bubble sort
{
    for (int j = 0; j < matris->sutun - i - 1; j++)
    {
        int indeks = (secilenSatir - 1) * matris->sutun + j; // kullanıcının seçtiği satırın başına gider

        if (*(matris->veri + indeks) < *(matris->veri + indeks + 1))
        {
            int temp = *(matris->veri + indeks);
            *(matris->veri + indeks) = *(matris->veri + indeks + 1);
            *(matris->veri + indeks + 1) = temp;
        }
    }
}
    
printf("\nIslem tamamlandi, yeni matrisiniz: \n");

for (size_t i = 0; i < matris->satir; i++)
{
    printf("\t");
    for (size_t j = 0; j < matris->sutun; j++)
    {
        printf("%3d", *(matris->veri + i*matris->sutun + j));
    }
    printf("\n");
}

}


// ---------------------------------------------------------------------------


void SatirGoruntule(Matris *matris){

int secilenSatir;
printf("\nGoruntulemek istediginiz satir numarasini secin: ");
scanf("%d", &secilenSatir);

while (secilenSatir <=0 || secilenSatir > matris->satir) // Seçilen satır 1'den küçük veya max satır sayısından büyükse tekrar seçtir
{
    printf("\nGecersiz islem, lutfen uygun bir satir numarasi girin: ");
    scanf("%d", &secilenSatir);
}

printf("\n%d. satir secildi, ekrana yaziliyor...", secilenSatir);



for (size_t i = 0; i < matris->sutun; i++)
{
    int indeks = matris->sutun*(secilenSatir-1) + i; // seçilen satırın başındaki elemanın indeksini tutar
    printf("%3d", *(matris->veri + indeks));
}

}


// ------------------------------------------------------------------------------


void SiralananMatrisiYazdir(Matris *matris){
    
FILE *dosya = fopen("siralanmisMatris.txt", "w"); // Metin dosyası olarak açtım

if (dosya == NULL) {
    printf("\nDosya acilamadi!");
    return;
}

fprintf(dosya, "Siralanmis Matris:\n");

for (size_t i = 0; i < matris->satir; i++)
{
    for (size_t j = 0; j < matris->sutun; j++)
    {
        fprintf(dosya, "%3d ", *(matris->veri + i * matris->sutun + j));
    }
    fprintf(dosya, "\n");
}

fclose(dosya);
printf("\nSiralanmis matris 'siralanmisMatris.txt' dosyasina yazdirildi.");

}
