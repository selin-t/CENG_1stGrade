#include <stdio.h>
int main(){

    int sayi;
    char durum;

    printf("\nBir sayi girin: ");
    scanf("%d", &sayi);

    if (1<=sayi && sayi<=10){
        durum = 'a';
    }
    else if (11<=sayi && sayi<=100)
    {
        durum = 'b';
    }
    else if (101<=sayi && sayi<=1000)
    {
        durum = 'c';
    }
    else if (1001<=sayi && sayi<=10000)
    {

        durum = 'd';
    }
    else
    {
        printf("\nGirdiginiz sayi istenen aralikta degil.");
    }

    switch (durum)
    {
    case 'a':
        printf("\nsayi 1-10 arasindadir.");
        break;
    case 'b':
        printf("\nsayi 11-100 arasindadir.");
        break;
    case 'c':
        printf("\nsayi 101-1000 arasindadir.");
        break;
    case 'd':
        printf("\nsayi 1001-10000 arasindadir.");
        break;

    default:
        break;
    }

    return 0;
}
