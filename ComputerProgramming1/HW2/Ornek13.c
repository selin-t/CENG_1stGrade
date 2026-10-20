// SAYFA 245

#include <stdio.h>

int main(){

char ch = 'A';

(&ch)[0] = 'B';
putchar(ch);


return 0;
}