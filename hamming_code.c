#include <stdio.h>

int main()
{
    int data[7], i;
    int p1, p2, p4;

    printf("Enter 4 data bits (0 or 1):\n");

    scanf("%d", &data[2]);
    scanf("%d", &data[4]);
    scanf("%d", &data[5]);
    scanf("%d", &data[6]);

    p1 = data[2] ^ data[4] ^ data[6];
    p2 = data[2] ^ data[5] ^ data[6];
    p4 = data[4] ^ data[5] ^ data[6];

    data[0] = p1;
    data[1] = p2;
    data[3] = p4;

    printf("Hamming Code: ");

    for (i = 0; i < 7; i++)
        printf("%d", data[i]);

    printf("\n");
    return 0;
}
