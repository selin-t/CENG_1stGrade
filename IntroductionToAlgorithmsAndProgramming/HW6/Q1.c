#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main() {
    srand(time(NULL));

    char isimler[10][10] = {
        "Buse", "Aydin", "Mehmet", "Gulse", "Selim",
        "Tarik", "Ayse", "Mert", "Sevda", "Nazife"
    };

    char eslesmeler[10][10];
    int secilenler[10] = {0};

    for (int i = 0; i < 10; i++) {
        int randomSayi;

        do {
            randomSayi = rand() % 10;
        } while (randomSayi == i || secilenler[randomSayi]);

        strcpy(eslesmeler[i], isimler[randomSayi]);
        secilenler[randomSayi] = 1;
    }

    printf("\nCeken Kisi / Cektigi Kisi\n");

    for (int i = 0; i < 10; i++) {
        printf("%s -> %s\n", isimler[i], eslesmeler[i]);
    }

    return 0;
}
