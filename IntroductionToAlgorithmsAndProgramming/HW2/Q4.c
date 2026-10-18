#include <stdio.h>
int main(){

    int kisaKenar;
    int uzunKenar;

    printf("\nDikdortgenin kenar uzunluklarini girin.\nIlk kenar uzunlugu: ");
    scanf("%d", &kisaKenar);
    printf("\nIkinci kenar uzunlugu: ");
    scanf("%d", &uzunKenar);

    int Alan=kisaKenar*uzunKenar;
    printf("\nAlan: %d", Alan);

    int Cevre=(kisaKenar+uzunKenar)*2;
    printf("\nCevre: %d", Cevre);


    return 0;
}
