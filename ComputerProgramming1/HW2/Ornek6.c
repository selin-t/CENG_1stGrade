// SAYFA 240

#include <stdio.h>

void func(int *ptr){ // Call By Reference'a örnek

*ptr = 20;
}


int main(){

int a = 10;
printf("Swap öncesi a'nın değeri: %d\n", a);

func(&a);
printf("Swap sonrası a'nın değeri: %d\n", a);


return 0;
}