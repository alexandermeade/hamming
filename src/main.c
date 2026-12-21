#include <stdio.h>
#include <stdint.h>
#include "./util.c"
#include "include/util.h"
#include "include/vector.h"

Vector_define(uint8_t)

int main() {
    uint8_t letter1 = 0b10101;
    uint8_t letter2 = 0b11010;

    uint8_t letter3 = sum_mod_2(&letter1, &letter2);

    print_byte(&letter1);
    print_byte(&letter2);
    print_byte(&letter3);
    return 0;
}
