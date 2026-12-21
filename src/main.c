#include <stdio.h>
#include <stdint.h>
#include "include/util.h"
#include "include/vector.h"
#include "include/group_codes.h"

Vector_define(uint8_t)

int main() {
    uint8_t letter1 = 0b10101;
    uint8_t letter2 = 0b11010;

    uint8_t letter3 = sum_mod_2(&letter1, &letter2);

    print_byte(&letter1);
    print_byte(&letter2);
    print_byte(&letter3);

    GroupCode8_t group_code = GroupCode8_t_read_codes("./group_code.txt");
    GroupCode8_t_print(&group_code);
    printf("\n%d", GroupCode8_t_validate(&group_code));
    printf("\n%d", GroupCode8_t_min_dist(&group_code));
    return 0;
}
