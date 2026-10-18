#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {

    printf("\nSifrenizi girin: ");
    char kelime[20];
    gets(kelime);

    int uzunluk = strlen(kelime);

    char sifre[20];

    char a;

    printf("\nKodlanmis sifreniz: ");
    for (size_t i = 0; i < uzunluk; i++)
    {
        sifre[i] = kelime[i] + 3;
        char a = sifre[i];
        printf("%c", a);
    }

    return 0;
}
