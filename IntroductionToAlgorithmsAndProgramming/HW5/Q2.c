#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {

    char dizi[20];

    printf("\nMax 20 karakterlik, harfler ve sayilardan olusan bir yazi girin: ");
    gets(dizi);

    int sayilarTop = 0;

    for (size_t i = 0; i <= 20; i++)
    {
        if (isdigit(dizi[i]) != 0)
        {
            sayilarTop = sayilarTop + dizi[i] - 48; // ASCII'de 0 karakterinin değeri 48 olduğu için her seferinde 48 çıkmalı
        }
    }

    printf("\nToplam deger: %d", sayilarTop);

    return 0;
}
