#include <stdio.h>
#include <math.h>

int euclidBulan(int, int);

int main() {

    int ikili1[1][2] = {3, 4};
    int ikili2[1][2] = {5, 12};
    int ikili3[1][2] = {16, 12};

    int uzaklik[3] = {
        euclidBulan(ikili1[0][0], ikili1[0][1]),
        euclidBulan(ikili2[0][0], ikili2[0][1]),
        euclidBulan(ikili3[0][0], ikili3[0][1])
    };

    int gecici;

    if (uzaklik[0] != uzaklik[1] &&
        uzaklik[0] != uzaklik[2] &&
        uzaklik[1] != uzaklik[2])
    {
        for (int i = 0; i < 3; i++)
        {
            for (int j = i + 1; j < 3; j++)
            {
                if (uzaklik[j] < uzaklik[i]) {
                    gecici = uzaklik[i];
                    uzaklik[i] = uzaklik[j];
                    uzaklik[j] = gecici;
                }
            }
        }

        for (int i = 0; i < 3; i++)
        {
            printf("%d\t", uzaklik[i]);
        }
    }
    else {

        int koordinatlar[3][2] = {
            {3, 4},
            {5, 12},
            {16, 12}
        };

        for (int i = 0; i < 3; i++) {
            for (int j = i + 1; j < 3; j++) {
                if (uzaklik[i] == uzaklik[j]) {
                    if (koordinatlar[i][0] > koordinatlar[j][0] ||
                        (koordinatlar[i][0] == koordinatlar[j][0] &&
                         koordinatlar[i][1] > koordinatlar[j][1]))
                    {
                        int geciciX = koordinatlar[i][0];
                        int geciciY = koordinatlar[i][1];

                        koordinatlar[i][0] = koordinatlar[j][0];
                        koordinatlar[i][1] = koordinatlar[j][1];

                        koordinatlar[j][0] = geciciX;
                        koordinatlar[j][1] = geciciY;
                    }
                }
            }
        }

        for (int i = 0; i < 3; i++) {
            printf("(%d, %d)\n", koordinatlar[i][0], koordinatlar[i][1]);
        }
    }

    return 0;
}

int euclidBulan(int x, int y) {

    int euclid = (int)sqrt(pow(x, 2) + pow(y, 2));

    return euclid;
}
