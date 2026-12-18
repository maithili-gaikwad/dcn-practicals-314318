#include <stdio.h>
#include <string.h>

int countOnes(const char *bits) {
    int count = 0;
    int i;
    for (i = 0; bits[i] != '\0'; i++) {
        if (bits[i] == '1') {
            count++;
        }
    }
    return count;
}

int main(void) {
    char data[64];
    char transmitted[66];
    char received[66];
    int parityType, ones, parityBit;

    printf("Enter binary data: ");
    scanf("%63s", data);
    printf("Select parity (1: Even Parity, 2: Odd Parity): ");
    scanf("%d", &parityType);

    ones = countOnes(data);
    if (parityType == 1) {
        parityBit = (ones % 2 == 0) ? 0 : 1;
    } else {
        parityBit = (ones % 2 == 0) ? 1 : 0;
    }

    strcpy(transmitted, data);
    transmitted[strlen(data)] = (char)('0' + parityBit);
    transmitted[strlen(data) + 1] = '\0';

    printf("Parity bit: %d\n", parityBit);
    printf("Transmitted frame: %s\n", transmitted);

    printf("Enter received frame: ");
    scanf("%65s", received);

    ones = countOnes(received);
    if ((parityType == 1 && ones % 2 == 0) || (parityType == 2 && ones % 2 != 0)) {
        printf("No error detected\n");
    } else {
        printf("Error detected in received frame\n");
    }

    return 0;
}
