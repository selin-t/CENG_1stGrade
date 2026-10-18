#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int karakterBulan(int);

int main() {

    srand(time(NULL));

    int karakterSay, dizi[10];
    int sayac = 0;

    for (size_t i = 0; i < 10; i++)
    {
        dizi[i] = rand() % 1000 + 1;
        karakterSay = karakterBulan(dizi[i]);
        sayac += karakterSay;

        printf("\nDeger:          Karakter Sayisi:\n");
        printf("%d,                     %d", dizi[i], sayac);
    }

    return 0;
}

int karakterBulan(int x) {

    int karakterSayisi;

    if (x / 100 >= 1)
    {
        karakterSayisi = 3;
    }
    else if (x / 100 < 1 && x / 10 >= 1)
    {
        karakterSayisi = 2;
    }
    else
    {
        karakterSayisi = 1;
    }

    return karakterSayisi;
}
