#include <stdio.h>
int main(){

    int yas;
    printf("Bir yas girin: ");
    scanf("%d", &yas);

    if (1<=yas && yas<18){
        printf("\nCOCUK");
    }
    else if (18<=yas && yas<30){
        printf("\nGENC");
    }
    else if (30<=yas && yas<50){
        printf("\nORTA");
    }
    else if (50<=yas && yas<=95){
        printf("\nYASLI");
    }
    else{
        printf("\nGirilen yas tanimli degil!");
    }

    return 0;
}
