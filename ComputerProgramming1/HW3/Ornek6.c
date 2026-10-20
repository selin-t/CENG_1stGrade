// SAYFA 42-43

#include <stdio.h>
#include <stdlib.h>

void f1(int n);
void f2(int *n);

int main(){

int x=55;
printf("x'in degeri\n");
printf("Fonksiyonlar cagrilmadan once: %d\n", x);

f1(x);
printf("f1 cagirildiktan sonra: %d\n", x); // f1, x'in farklı fonksiyonlar içinde değişmesini sağlamaz

f2(&x);
printf("f2 cagirildiktan sonra: %d\n", x); // f2, reference ile çağırdığı için her fonksiyonda değeri değişir

return 0;
}

// Call by value
void f1(int n){

n=66;
printf("f1 fonksiyonu icinde: %d\n", n);
}

// Call by reference
void f2(int *n){

*n=77;
printf("f2 fonksiyonu icinde: %d\n", *n);

}