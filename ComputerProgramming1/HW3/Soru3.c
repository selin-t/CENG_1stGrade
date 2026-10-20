#include <stdio.h>

int main(){

// NOT: BAZI "printf()" FONKSİYONLARI BİZE VERİLEN ASIL KODDA YOKTUR. SADECE ANLATIMI KOLAYLAŞTIRMAK AMACIYLA KOYDUM

int a = 10, b = 6;
int *p;
int **ptr;

p=&a; // p'ye a'nın adresi atanır ve *ptr = 10 olur. Çünkü *p, a'ya eşit
printf("\n*p'nin degeri: %d", *p); // a'nın sayısal değeri yani 10 yazılır
printf("\np'nin degeri: %p", p); // a'nın adresi yazılır çünkü p, a'nın adresine eşit

ptr = &p; // ptr, p'nin adresine eşit. *ptr, p'ye yani a'nın adresine eşit. **ptr, *p'ye yani a'nın kendisine eşit
printf("\n**ptr'nin degeri: %d", **ptr); // anladığım kadarıyla * ve & arasında fonksiyon-ters fonksiyon ilişkisi var dolayısıyla aynı anlatım tarzıyla aktarmak daha kolay
printf("\nptr'nin degeri: %p", ptr);

p=&b; // p, artık a'nın değil b'nin adresine sahip
printf("\n*p'nin degeri: %d", *p); // *p, b'nin sayısal değerine yani 6'ya eşittir
printf("\np'nin degeri: %p", p); // p, b'nin adresine sahip olduğu için b'nin adresini yazdırır


a=45; // a'nın sayısal değeri değişir ancak artık p'ye veya ptr'ye dair herhangi bir bağlantısı yoktur dolayısıyla onları etkilemez


printf("\n**ptr'nin degeri: %d", **ptr); // ptr, p'nin adresine eşit. *ptr, p'ye eşit ve p de b'nin adresine eşit. **ptr, *p'ye eşit ve dolayısıyla b'nin sayısal değerine eşit

// Bu açıklamalar neticesinde sonucun b'nin sayısal değeri olan 6'ya eşit olduğunu görebiliriz

return 0;
}