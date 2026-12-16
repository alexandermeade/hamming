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
    printf("\n");
}

uint8_t get_content(uint8_t *byte) {
    //mask by 127 bits since 127 = (01111111)_2 so we exclude the parity bit
    return *byte & 127;
}

uint8_t sum_mod_2(uint8_t *byte1, uint8_t *byte2) {
    uint8_t result = 0; 
    for (int i = 0; i < 8; i++) {
        result |= ((((*byte1 >> i) & 1) ^ ((*byte2 >> i) & 1)) & 1) << i;
    }
}


//counts number of 1 bit's in a Z_2^8 word
//doubles as hamming distance from d(byte, (0000 0000)_2)
//also w(x + y) = d(x, y) so this is awesome sauce
int hamming_weight(uint8_t *byte) {
    int sum = 0; 
    for (int i = 0; i < 8; i++) {
        sum += (*byte >> i) & 1;
    }
    return sum;
}
