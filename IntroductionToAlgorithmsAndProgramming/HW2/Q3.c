#include <stdio.h>
int main(){
    int num1;
    int num2;
    int sonuc;
    char islem;

    printf("\nYapmak istediginiz islemi secin (+, -, *, /, %): ");
    scanf("%c", &islem);

    printf("\n1. sayiyi girin: ");

    scanf("%d", &num1);
    printf("\n2. sayiyi girin: ");
    scanf("%d", &num2);

    switch (islem){
    case '+' :
        sonuc=num1+num2;
        break;
    case '-' :
        sonuc=num1-num2;
        break;
    case '*' :
        sonuc=num1*num2;
        break;
    case '/' :
        sonuc=num1/num2;
        break;
    case '%' :
        sonuc=num1%num2;
        break;
    default:
        printf("Gecerli bir islem degil.");
        break;
    }

    printf("\nSonuc: %d", sonuc);

    return 0;
}
