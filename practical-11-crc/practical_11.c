#include <stdio.h>
#include <string.h>

void computeCRC(const char *input, const char *generator, char *remainder) {
    char temp[128];
    int dataLen = (int)strlen(input);
    int genLen = (int)strlen(generator);
    int i, j;

    strcpy(temp, input);
    for (i = 0; i <= dataLen - genLen; i++) {
        if (temp[i] == '1') {
            for (j = 0; j < genLen; j++) {
                temp[i + j] = (temp[i + j] == generator[j]) ? '0' : '1';
            }
        }
    }
    strncpy(remainder, temp + dataLen - genLen + 1, (size_t)(genLen - 1));
    remainder[genLen - 1] = '\0';
}

int main(void) {
    char data[64];
    char generator[32];
    char padded[128];
    char remainder[32];
    char transmitted[128];
    char received[128];
    char syndrome[32];
    int genLen, i, errorFound = 0;

    printf("Enter binary data: ");
    scanf("%63s", data);
    printf("Enter generator polynomial (binary): ");
    scanf("%31s", generator);

    genLen = (int)strlen(generator);
    strcpy(padded, data);
    for (i = 0; i < genLen - 1; i++) {
        strcat(padded, "0");
    }

    computeCRC(padded, generator, remainder);
    strcpy(transmitted, data);
    strcat(transmitted, remainder);

    printf("CRC Remainder: %s\n", remainder);
    printf("Transmitted Frame: %s\n", transmitted);

    printf("Enter received frame: ");
    scanf("%127s", received);

    computeCRC(received, generator, syndrome);
    printf("Receiver Remainder: %s\n", syndrome);

    for (i = 0; syndrome[i] != '\0'; i++) {
        if (syndrome[i] != '0') {
            errorFound = 1;
            break;
        }
    }

    if (errorFound) {
        printf("Error detected in received frame\n");
    } else {
        printf("No error detected\n");
    }

    return 0;
}
