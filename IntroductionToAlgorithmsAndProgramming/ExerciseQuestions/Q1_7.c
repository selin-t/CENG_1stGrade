#include <stdio.h>
#include <stdlib.h>

// ÖRNEK-7 SAYININ ASAL OLUP OLMADIĞINI BULMA ---------------------------------------------------

int checkPrime(int n);

int main(){

    int n, i;
    printf("pozitif bir deger giriniz ");
    scanf("%d", &n);

    if (checkPrime(n) == 1){
        printf("%d asaldir", n);
    }
    else{
        printf("%d asal DEGILDIR", n);
    }

    return 0;

}

int checkPrime(int n){

    int i, isPrime = 1;

    for(i = 2; i <= n/2; ++i){
        if(n % i == 0){

            isPrime = 0;
            break;
        }
    }

    return isPrime;

}
