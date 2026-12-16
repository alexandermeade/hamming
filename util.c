#include "./include/util.h"

int index_bit(uint8_t *byte, int bit_index) {
    return (*byte >> bit_index) & 1;
}

int parity_bit(uint8_t *byte) {
    return index_bit(byte, 7);
}

void set_parity_bit(uint8_t *byte) {
    int parity = 0;
    for(int i = 0; i < 8 ; i++) {
        //when 1 ^ 1 = 0, 0 ^ 1 or 1 ^ 0 = 1, 0 ^0 = 0 perfect for parity I think 
        parity = (parity & 1) ^ ((*byte >> i) & 1);
    }
    (*byte) = ((parity & 1) << 7) | (*byte << 1) >> 1;
}


void print_byte(uint8_t *byte) {
    for (int i = 7; i >= 0; i--) {
        printf("%u", (*byte >> i) & 1);    
    }
} 
