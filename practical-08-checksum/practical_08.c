#include <stdio.h>
#include <string.h>

unsigned int binaryToUint(const char *bin) {
    unsigned int val = 0;
    int i;
    for (i = 0; bin[i] != '\0'; i++) {
        val = (val << 1) | (unsigned int)(bin[i] - '0');
    }
    return val;
}

void printBinary(unsigned int val, int bits) {
    int i;
    for (i = bits - 1; i >= 0; i--) {
        printf("%u", (val >> i) & 1U);
    }
}

unsigned int computeChecksum(unsigned int blocks[], int count, int bits) {
    unsigned int mask = (1U << bits) - 1U;
    unsigned int sum = 0;
    int i;

    for (i = 0; i < count; i++) {
        sum += blocks[i];
        while (sum > mask) {
            sum = (sum & mask) + (sum >> bits);
        }
    }
    return (~sum) & mask;
}

int main(void) {
    int n, bits, i;
    char buf[33];
    unsigned int senderBlocks[20];
    unsigned int receiverBlocks[21];
    unsigned int checksum, verify;

    printf("Enter number of data blocks: ");
    scanf("%d", &n);
    printf("Enter bit length per block (e.g. 8): ");
    scanf("%d", &bits);

    for (i = 0; i < n; i++) {
        printf("Enter sender block %d (%d-bit binary): ", i + 1, bits);
        scanf("%32s", buf);
        senderBlocks[i] = binaryToUint(buf);
    }

    checksum = computeChecksum(senderBlocks, n, bits);
    printf("Generated Checksum: ");
    printBinary(checksum, bits);
    printf("\n");

    printf("\nEnter received %d data blocks:\n", n);
    for (i = 0; i < n; i++) {
        printf("Received block %d: ", i + 1);
        scanf("%32s", buf);
        receiverBlocks[i] = binaryToUint(buf);
    }
    receiverBlocks[n] = checksum;

    verify = computeChecksum(receiverBlocks, n + 1, bits);
    printf("Receiver Checksum Result: ");
    printBinary(verify, bits);
    printf("\n");

    if (verify == 0) {
        printf("Status: No error detected in received data\n");
    } else {
        printf("Status: Error detected in received data\n");
    }

    return 0;
}
