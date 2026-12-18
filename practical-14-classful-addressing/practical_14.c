#include <stdio.h>

int main(void) {
    int a, b, c, d;

    printf("Enter an IPv4 address (e.g. 192.168.1.10): ");
    if (scanf("%d.%d.%d.%d", &a, &b, &c, &d) != 4 ||
        a < 0 || a > 255 || b < 0 || b > 255 ||
        c < 0 || c > 255 || d < 0 || d > 255) {
        printf("Invalid IPv4 address\n");
        return 1;
    }

    if (a >= 1 && a <= 126) {
        printf("Class: A\nDefault Subnet Mask: 255.0.0.0\nNetwork ID: %d.0.0.0\n", a);
    } else if (a == 127) {
        printf("Class: Loopback Reserved (127.0.0.0/8)\n");
    } else if (a >= 128 && a <= 191) {
        printf("Class: B\nDefault Subnet Mask: 255.255.0.0\nNetwork ID: %d.%d.0.0\n", a, b);
    } else if (a >= 192 && a <= 223) {
        printf("Class: C\nDefault Subnet Mask: 255.255.255.0\nNetwork ID: %d.%d.%d.0\n", a, b, c);
    } else if (a >= 224 && a <= 239) {
        printf("Class: D (Multicast)\n");
    } else if (a >= 240 && a <= 255) {
        printf("Class: E (Experimental)\n");
    } else {
        printf("Special Reserved Address (0.0.0.0/8)\n");
    }

    return 0;
}
