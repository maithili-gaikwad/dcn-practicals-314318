#include <stdio.h>

int main(void) {
    int data[8];
    int rec[8];
    int p1, p2, p4, errorPos, i;

    printf("Enter 4 data bits (d3 d5 d6 d7 separated by spaces): ");
    scanf("%d %d %d %d", &data[3], &data[5], &data[6], &data[7]);

    data[1] = data[3] ^ data[5] ^ data[7];
    data[2] = data[3] ^ data[6] ^ data[7];
    data[4] = data[5] ^ data[6] ^ data[7];

    printf("Encoded 7-bit Hamming code (pos 1 to 7): ");
    for (i = 1; i <= 7; i++) {
        printf("%d", data[i]);
    }
    printf("\n");

    printf("Enter received 7 bits (separated by spaces): ");
    for (i = 1; i <= 7; i++) {
        scanf("%d", &rec[i]);
    }

    p1 = rec[1] ^ rec[3] ^ rec[5] ^ rec[7];
    p2 = rec[2] ^ rec[3] ^ rec[6] ^ rec[7];
    p4 = rec[4] ^ rec[5] ^ rec[6] ^ rec[7];

    errorPos = p4 * 4 + p2 * 2 + p1;

    if (errorPos == 0) {
        printf("No error detected in received Hamming code\n");
    } else {
        printf("Error detected at bit position: %d\n", errorPos);
        rec[errorPos] ^= 1;
        printf("Corrected 7-bit Hamming code: ");
        for (i = 1; i <= 7; i++) {
            printf("%d", rec[i]);
        }
        printf("\n");
    }

    return 0;
}
