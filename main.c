#include <stdio.h>
#include <stdint.h>
#include "./util.c"

int main() {
    uint8_t letter = 'C'; 
    print_byte(&letter);
    int p = parity_bit(&letter);
    printf("parity: %d\n", p);
    set_parity_bit(&letter);
    print_byte(&letter);
    p = parity_bit(&letter);
    printf("parity: %d\n", p);
    return 0;
}
