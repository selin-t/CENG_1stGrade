#include <stdio.h>
int main(){

    char Girdi;
    int Girdi_Ama_ASCII;
    printf("Bir karakter girin: ");
    scanf("%c", &Girdi);
    Girdi_Ama_ASCII = (int)Girdi;
    printf("\nGirilen karakterin ASCII degeri: %d", Girdi_Ama_ASCII);

    if (65<=Girdi_Ama_ASCII && Girdi_Ama_ASCII<=90){
        printf("\nBuyuk harf");
    }
    else if (97<=Girdi_Ama_ASCII && Girdi_Ama_ASCII<=122){
        printf("\nKucuk harf");
    }
    else if (48<=Girdi_Ama_ASCII && Girdi_Ama_ASCII<=57){
        printf("\nSayi");
    }
    else{
        printf("\nOzel karakter");
    }

    return 0;
}
