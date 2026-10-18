#include <stdio.h>

#include <stdlib.h>

// ÖRNEK-4 FONKSİYON GERİ DEĞER DÖNÜŞÜ VE PROTOTİP KULLANIMI

// Fonk prototip
char ogrenciNotu(int ogrNot);

int main(){
    printf("Not 80, Harf: %c\n", ogrenciNotu(80));
    printf("Not 45, Harf: %c\n", ogrenciNotu(45));
    return 0;
}

// Fonksiyonumuz
char ogrenciNotu(int ogrNot){
    if (ogrNot>=0 && ogrNot<50){ return 'F';}
    if (ogrNot>=50 && ogrNot<70){ return 'D';}
    if (ogrNot>=70 && ogrNot<80){ return 'C';}
    if (ogrNot>=80 && ogrNot<90){ return 'B';}
    if (ogrNot>=90){ return 'A';}
}
