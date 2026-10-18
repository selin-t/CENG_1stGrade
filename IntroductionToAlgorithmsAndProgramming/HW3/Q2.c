#include <stdio.h>
#include <math.h>
int main(){

    int Basamak[3];
    int Bas_kup[3];
    int BasamakDeger_Bas[3];
    printf("\nSirayla basamaklarin rakam degerlerini girin (Once birler sonra onlar sonra da yuzler) ");

    for (size_t i = 0; i < 3; i++){
        printf("\n%d. Sayi: ", i+1);
        scanf("%d", &Basamak[i]);
        Bas_kup[i] = (int)pow(Basamak[i], 3);
        BasamakDeger_Bas[i] = Basamak[i] * (int)pow(10, 3);
    }

    int sayininKendisi = BasamakDeger_Bas[2] + BasamakDeger_Bas[1] + BasamakDeger_Bas[0];

    if (sayininKendisi == Bas_kup[2] + Bas_kup[1] + Bas_kup[0]){
        printf("Girilen sayi, basamaklarinin kupleri toplamina esit.");
    }
    else{
        printf("Girilen sayi, basamaklarinin kupleri toplamina esit degil.");
    }
    return 0;
}
