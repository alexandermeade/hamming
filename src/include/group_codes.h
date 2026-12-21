#ifndef GROUP_CODES_H
#define GROUP_CODES_H
#include <stdint.h>
#include <stdio.h>
#include "./vector.h"
#include <stdbool.h>

#define MaxCodes 256

typedef struct {
    uint8_t codes[256];
    size_t count;
}GroupCode8_t;

GroupCode8_t GroupCode8_t_read_codes(char *file_path); 

GroupCode8_t GroupCode8_t_generate_codes(char *file_path); 


void GroupCode8_t_print(GroupCode8_t *group_code);


bool GroupCode8_t_validate(GroupCode8_t *group_code);

int GroupCode8_t_min_dist(GroupCode8_t *group_code);
#endif
