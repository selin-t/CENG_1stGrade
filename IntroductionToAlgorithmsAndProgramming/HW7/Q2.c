#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int maxBulan(int, int, int);
int minBulan(int, int, int);
int avgBulan(int, int, int);

int main() {

    srand(time(NULL));

    printf("\nIlk matris:\n");
    int matris1[5][6];

    for (size_t i = 0; i < 5; i++)
    {
        for (size_t j = 0; j < 6; j++)
        {
            matris1[i][j] = rand() % 1000 + 1;
            printf("%4d", matris1[i][j]);
        }
        printf("\n");
    }

    printf("\nIkinci matris:\n");
    int matris2[5][6];

    for (size_t i = 0; i < 5; i++)
    {
        for (size_t j = 0; j < 6; j++)
        {
            matris2[i][j] = rand() % 1000 + 1;
            printf("%4d", matris2[i][j]);
        }
        printf("\n");
    }

    printf("\nUcuncu matris:\n");
    int matris3[5][6];

    for (size_t i = 0; i < 5; i++)
    {
        for (size_t j = 0; j < 6; j++)
        {
            matris3[i][j] = rand() % 1000 + 1;
            printf("%4d", matris3[i][j]);
        }
        printf("\n");
    }

    // A ÖNCÜLÜ ----------------------------------------------------------------------------

    printf("\nMaxSonuc matris:\n");
    int MaxSonuc[5][6];

    for (size_t i = 0; i < 5; i++)
    {
        for (size_t j = 0; j < 6; j++)
        {
            MaxSonuc[i][j] = maxBulan(matris1[i][j], matris2[i][j], matris3[i][j]);
            printf("%4d", MaxSonuc[i][j]);
        }
        printf("\n");
    }

    // ----------------------------------------------------------------------------------------

    // B ÖNCÜLÜ ------------------------------------------------------------------------------

    printf("\nMinSonuc matris:\n");
    int MinSonuc[5][6];

    for (size_t i = 0; i < 5; i++)
    {
        for (size_t j = 0; j < 6; j++)
        {
            MinSonuc[i][j] = minBulan(matris1[i][j], matris2[i][j], matris3[i][j]);
            printf("%4d", MinSonuc[i][j]);
        }
        printf("\n");
    }

    // -----------------------------------------------------------------------------------------

    // C ÖNCÜLÜ -------------------------------------------------------------------------------

    printf("\nAvgSonuc matris:\n");
    int AvgSonuc[5][6];

    for (size_t i = 0; i < 5; i++)
    {
        for (size_t j = 0; j < 6; j++)
        {
            AvgSonuc[i][j] = avgBulan(matris1[i][j], matris2[i][j], matris3[i][j]);
            printf("%4d", AvgSonuc[i][j]);
        }
        printf("\n");
    }

    // -----------------------------------------------------------------------------------------

    return 0;
}

int maxBulan(int x, int y, int z) {

    int maxSonuc = x;

    if (maxSonuc < y)
    {
        maxSonuc = y;

        if (maxSonuc < z)
        {
            maxSonuc = z;
        }
    }
    else
    {
        if (maxSonuc < z)
        {
            maxSonuc = z;
        }
    }

    return maxSonuc;
}

int minBulan(int x, int y, int z) {

    int minSonuc = x;

    if (minSonuc > y)
    {
        minSonuc = y;

        if (minSonuc > z)
        {
            minSonuc = z;
        }
    }
    else
    {
        if (minSonuc > z)
        {
            minSonuc = z;
        }
    }

    return minSonuc;
}

int avgBulan(int x, int y, int z) {

    int avg = (x + y + z) / 3;

    return avg;
}
