#include <stdio.h>

int main() {

    int satirSay;
    printf("Tek bir tam sayi girin: ");
    scanf(" %d", &satirSay);

    for (int i = 0; i < satirSay; i++) {
        for (int j = 0; j < satirSay - i - 1; j++) {
            printf(" ");
        }

        for (int k = 0; k < 2 * i + 1; k++) {
            printf("*");
        }

        printf("\n");
    }

    for (int i = satirSay - 2; i >= 0; i--) {
        for (int j = 0; j < satirSay - i - 1; j++) {
            printf(" ");
        }

        for (int k = 0; k < 2 * i + 1; k++) {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
