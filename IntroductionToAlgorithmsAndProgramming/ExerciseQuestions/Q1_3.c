#include <stdio.h>
#include <stdlib.h>
// ÖRNEK-3 İÇ İÇE BİRDEN FAZLA FONKSİYON ÇAĞRIMI

// Fonksiyon ön tanımları
void mesaj();
void mesaj2();

int main(){
    mesaj();
    printf("hosgeldiniz...\n");
    return 0;
}

// Fonksiyon 1
void mesaj(){
    printf("Algoritma ");
    mesaj2();
}

// Fonksiyon 2
void mesaj2(){
    printf("ve programlama ");
}
