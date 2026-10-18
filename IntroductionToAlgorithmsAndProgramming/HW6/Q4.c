#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

void kelimeYazici(int);

int main() {

    printf("Kelimenin uzunlugunu girin: \n");

    int sayi;
    scanf(" %d", &sayi);

    printf("\n");

    kelimeYazici(sayi);

    return 0;
}

void kelimeYazici(int sayi) {

    srand(time(NULL));

    char sesli[5] = "aeoui";
    char sessiz[21] = "qwrtypsdfghjklzxcvbnm";

    int i = 0;

    while (i < sayi)
    {
        if (i % 2 == 0)
        {
            char sesliHarf = sesli[rand() % 5];

            printf("%c", sesliHarf);
            i++;
        }
        else if (i % 2 != 0)
        {
            char sessizHarf = sessiz[rand() % 21];

            printf("%c", sessizHarf);
            i++;
        }
    }
}
