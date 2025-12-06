#include <stdio.h>

unsigned int toggle_bit(unsigned int num, int n) {
    unsigned int mask = 1u << n;
    return num ^ mask;  // XOR toggles the bit
}

void print_binary(unsigned int num) {
    for (int i = 31; i >= 0; i--) {  // 32-bit loop
        unsigned int bit = (num >> i) & 1u;
        putchar(bit ? '1' : '0');
    }
}

int main(void) {
    unsigned int num = 0xAA;  // Binary: 0000...1111
    int n = 5;               // Toggle 3rd bit

    printf("Before: ");
    print_binary(num);

    num = toggle_bit(num, n);

    printf("\nAfter : ");
    print_binary(num);
    printf("\n");

    return 0;
}
