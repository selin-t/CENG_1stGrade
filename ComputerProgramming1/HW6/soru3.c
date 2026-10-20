#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(){

printf("Bir string girin: ");
char kelime[50];
gets(kelime); // kullanıcıdan string alınır


int len = strlen(kelime); // döngülerde kullanmak için uzunluğu al ve len değişkeninde sakla

for (size_t i = 0; i < len; i++)
{
    kelime[i] = tolower(kelime[i]); // büyük karakter olmasın diye hepsini küçüğe çevir. strcmp yaparken hata olmasın
}

char _kelime[len + 1]; // _kelime değişkenini string gibi kullanacağımız için sonuna \0 gelecek bir yer olmalı. Dolayısıyla len + 1 karakter olmalı

for (int i = 0; i < len; i++)
{
    _kelime[i] = kelime[len - 1 - i]; // len-1-i, i arttıkça baştaki elemanlara sırayla gider. dizi boyutu len olduğu için 1 çıkararak elemanların uygun yerlerine ulaşırız. Yani 4 elemanlı bir dizinin elemanlarının 0,1,2,3 bölmelerinde saklanması mantığı
}
_kelime[len] = '\0'; // _kelime dizisinin sonuna NULL karakteri eklenir

if (strcmp(kelime, _kelime) == 0) // strcmp sonucu 0'sa iki kelime aynı dolayısıyla palindrom demektir
{
    printf("\n%s palindromdur", kelime);
}
else{
    printf("\n%s palindrom degil", kelime);
}


return 0;
}