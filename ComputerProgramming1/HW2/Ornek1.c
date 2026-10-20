#include <stdio.h>

int main(){

char *cp, ch;
int *ip, i;
double *dp, d;

printf("sizeof(ch) = %u\n", sizeof(ch));
printf("sizeof(i) = %u\n", sizeof(i));
printf("sizeof(d) = %u\n", sizeof(d));
printf("sizeof(cp) = %u\n", sizeof(cp));
printf("sizeof(ip) = %u\n", sizeof(ip));
printf("sizeof(dp) = %u\n", sizeof(dp));

printf("sizeof(char *) = %u\n", sizeof(char *));
printf("sizeof(int *) = %u\n", sizeof(int *));
printf("sizeof(double *) = %u\n", sizeof(double *));


return 0;
}