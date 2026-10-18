#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Fonksiyon prototipleri
void ikinci_ebsBulma(int dizi[]);
void standartSapma(int dizi[]);
void harmonikOrtalama(int dizi[]);

// Main Fonksiyon ----------------------------------------------------------------------------------
int main(){

    int dizi[10];
    int rasDeger, ustDeger=90, altDeger=10;

    //diziyi oluşturalım
    for (size_t i = 0; i <= 9; i++)
    {
        dizi[i]=rand()%(ustDeger-altDeger+1)+altDeger;

        printf("\n%d. eleman: %d", i+1, dizi[i]);
    }

    ikinci_ebsBulma(dizi);

    standartSapma(dizi);

    harmonikOrtalama(dizi);

    return 0;
}

// İkinci EBS Bulma Fonksiyonu --------------------------------------------------------------------
void ikinci_ebsBulma(int dizi[]){

    int ebs=0;

    for (size_t i = 0; i <= 9; i++)
    {
        if (ebs<dizi[i])
        {
            ebs=dizi[i];
        }

    }

    printf("\n En buyuk sayi: %d", ebs);

    int fark=ebs-dizi[0];
    int ikinci_ebs;

    for (size_t i = 0; i <= 9; i++)
    {

        if (ebs-dizi[i]==0)
        {
            continue;
        }
        else if (ebs-dizi[i]<fark)
        {
            fark=ebs-dizi[i];
            ikinci_ebs=dizi[i];
        }
    }

    printf("\nIkinci en buyuk sayi: %d", ikinci_ebs);

}

// Standart Sapma Bulma -------------------------------------------------------------------------
void standartSapma(int dizi[]){

    // Dizideki terimler toplamı
    int toplam = 0;
    for (size_t i = 0; i <= 9; i++)
    {
        toplam = toplam + dizi[i];
    }

    // Aritmetik ortalama
    double aritmetik= (double)toplam/10;

    // Her terimin aritmetik ortalamaya olan uzaklığının karesi
    double karelerToplami=0;
    for (size_t i = 0; i <= 9; i++)
    {
        karelerToplami = karelerToplami + pow((dizi[i]-aritmetik),2);

    }

    // Kareler toplamı, veri sayısının 1 eksiğine bölünür ve sonucun karekökü alınır
    double standartSap = sqrt(karelerToplami/9);

    printf("\nStandart Sapma: %f", standartSap);

}

// Harmonik Ortalama Bulma ----------------------------------------------------------------------

void harmonikOrtalama(int dizi[]){

    double sayilarToplami=0;

    for (size_t i = 0; i <=9; i++)
    {
        sayilarToplami += 1/(double)dizi[i];
    }

    double harmonikOrt = 10/sayilarToplami;

    printf("\nHarmonik Ortalama: %f", harmonikOrt);

}
