#ifndef TABLE_H
#define TABLE_H
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
//index right to left
// 65 - 91
int index_bit(uint8_t *byte, int bit_index);

int parity_bit(uint8_t *byte);

void set_parity_bit(uint8_t *byte);

void print_byte(uint8_t *byte);

uint8_t get_content(uint8_t *byte);

uint8_t sum_mod_2(uint8_t *byte1, uint8_t *byte2); 

int hamming_weight(uint8_t *byte);
#endif
