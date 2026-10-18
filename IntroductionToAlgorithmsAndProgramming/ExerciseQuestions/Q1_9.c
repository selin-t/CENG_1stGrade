#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

// ÖRNEK-9 PERMÜTASYON BULMA -------------------------------------------------------

long int fact(int); /* function Prototype */

int main(){

    int n,c,r,npr;

    printf("n ve r degerilerini giriniz n>r olmali :\n");
    scanf("%d%d", &n, &r);

    npr= fact(n)/fact(n-r);
    printf("permutasyon = %d\n", npr);

    return 0;
}

//-----------------------------------------------------------------------------------
long int fact(int x){

    long int f=1;
    int i;

    for(i=1; i<=x; i++){
        f=f*i;
    }

    return(f);

}
