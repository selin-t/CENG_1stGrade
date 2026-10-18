#include <stdio.h>

int islemYapan(int, int, char);

int main() {

    printf("Iki sayi girin: \n");

    int sayi1, sayi2;
    scanf("%d", &sayi1);
    scanf("%d", &sayi2);

    printf("\nIstediginiz islemi girin(+, -, :, *): \n");

    char islem;
    scanf(" %c", &islem);

    islemYapan(sayi1, sayi2, islem);

    return 0;
}

int islemYapan(int sayi1, int sayi2, char islem) {

    int sonuc;

    switch (islem)
    {
        case '+':
            sonuc = sayi1 + sayi2;
            printf("\nSonuc: %d", sonuc);
            break;

        case '-':
            sonuc = sayi1 - sayi2;
            printf("\nSonuc: %d", sonuc);
            break;

        case '*':
            sonuc = sayi1 * sayi2;
            printf("\nSonuc: %d", sonuc);
            break;

        case '/':
            sonuc = sayi1 / sayi2;
            printf("\nSonuc: %d", sonuc);
            break;

        default:
            printf("\nGirdiginiz islem gecerli degil.");
            break;
    }

    return sonuc;
}
