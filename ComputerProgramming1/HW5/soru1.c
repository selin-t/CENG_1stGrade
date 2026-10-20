#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){

char metin[10][50] = {"merhaba", "dunya", "ben", "bilgisayar"};

int msize = sizeof(metin)/sizeof(metin[0]);

printf("\nOrijinal hali: \n");
for (size_t i = 0; i < msize; i++)
{
    printf("%s ", metin[i]);
}


// STRCPY ÖRNEĞİ --------------------------------------------------------
printf("\n(strcpy ornegi)");
char temp[1][15] = {"yerTutuyor"}; // Binevi swap yapıyorum
strcpy(temp[0], metin[1]);
strcpy(metin[1], metin[3]);
strcpy(metin[3], temp[0]);

printf("\nYeni hali: \n");
for (size_t i = 0; i < msize; i++)
{
    printf("%s ", metin[i]);
}
// ----------------------------------------------------------------------

// STRCMP ÖRNEĞİ --------------------------------------------------------
printf("\n\n(strcmp ornegi)");
int esitmi = strcmp(metin[1], metin[3]);
if (esitmi == 0)
{
    printf("\nmetin[1] ve metin[3] denk!");
}
else{
    printf("\nmetin[1] ve metin[3] denk degil!");
}
//-----------------------------------------------------------------------

// STRCAT ÖRNEĞİ --------------------------------------------------------
printf("\n\n(strcat ornegi)");
char bb[10][10] = {"hosca", "kal"};
int bbsize = sizeof(bb)/sizeof(bb[0]);
printf("Orijinal hal: \n");
for (size_t i = 0; i < bbsize; i++)
{
    printf("%s ", bb[i]);
}
printf("\nYeni hal: \n");
strcat(bb[0], bb[1]);
for (size_t i = 0; i < bbsize; i++)
{
    printf("%s ", bb[i]);
}
// ----------------------------------------------------------------------

// STRLEN ÖRNEĞİ --------------------------------------------------------
printf("\n\n(strlen ornegi)");
char kelime[] = {"Robot"};
int len = strlen(kelime);
printf("\n%s kelimesi uzunlugu: %d", kelime, len);
// ----------------------------------------------------------------------

// STRCHR ÖRNEĞİ --------------------------------------------------------
printf("\n\n(strchr ornegi)");
char baskakelime[] = {"insan"};
char ch = 'a';
char* varmi = strchr(baskakelime, ch);
if (varmi != NULL)
{
    printf("\n'a' harfi kelimede var");
}
// ----------------------------------------------------------------------

// STRPBRK ÖRNEĞİ -------------------------------------------------------
printf("\n\n(strpbrk ornegi)");
char kelimeler[][15] = {"galiba", "anladim"};
char* karakter = strpbrk(kelimeler[0], kelimeler[1]);
if (karakter != NULL)
{
    printf("\n'%s' kelimesinde, '%s' kelimesinde de olan en az bir harf var", kelimeler[0], kelimeler[1]);
}
// ----------------------------------------------------------------------

// STRSTR ÖRNEĞİ --------------------------------------------------------
printf("\n\n(strstr ornegi)");
char dahaFazlaKelime[][50] = {"Paladin", "Dark Paladin", "Mage", "Rogue"};
char *karsilastir = strstr(dahaFazlaKelime[1], dahaFazlaKelime[0]);
if (karsilastir != NULL)
{
    printf("\n'%s' kelimesinde, '%s' kelimesi geciyor", dahaFazlaKelime[1], dahaFazlaKelime[0]);
}
// ----------------------------------------------------------------------


return 0;
}