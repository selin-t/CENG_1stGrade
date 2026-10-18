#include <stdio.h>
#include <stdlib.h>

int main(){

    int matris[4][3] = {1,2,3, 4,5,6, 7,8,9, 10,11,12};

    for (size_t i = 0; i < 4; i++)
    {
        for (size_t j = 0; j < 3; j++)
        {
            printf("%4d", matris[i][j]);
        }
        printf("\n");
    }

    int i=0;
    int j=0;
    while (i==0 && j<2)
    {
        printf("\n%d", matris[i][j]);
        j++;
    }
    while (j==2 && i<3)
    {
        printf("\n%d", matris[i][j]);
        i++;
    }
    while (i==3 && j>0)

    {
        printf("\n%d", matris[i][j]);
        j--;
    }
    while (j==0 && i>0)
    {
        printf("\n%d", matris[i][j]);
        i--;
    }
    j=1;
    i=1;
    while (j==1 && i<3 && 0<i)
    {
        printf("\n%d", matris[i][j]);
        i++;
    }

    return 0;
}
