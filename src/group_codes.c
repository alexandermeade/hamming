#include "include/group_codes.h"
#include "include/util.h"

GroupCode8_t GroupCode8_t_read_codes(char *file_path) {
    FILE *fp = fopen(file_path, "r");
    
    if (!fp) {
        perror("Error opening file");
        return (GroupCode8_t) {
            .codes = {0}, 
            .count = 0
        };
    }

    unsigned int temp; 
    GroupCode8_t group_code = {0};

    while (fscanf(fp, "%u", &temp) == 1) {
        uint8_t code = temp & 0XFF;
        group_code.codes[group_code.count] = code; 
        group_code.count++; 
    }

    fclose(fp);
    return group_code;
}

Vector_define(uint8_t);
Vector_define(Vector_uint8_t);

GroupCode8_t GroupCode8_t_generate_codes(char *file_path) {
    FILE *fp = fopen(file_path, "r");
    
    if (!fp) {
        perror("Error opening file");
        return (GroupCode8_t) {
            .codes = {0}, 
            .count = 0
        };
    }

    unsigned int temp; 
    GroupCode8_t group_code = {0};

    while (fscanf(fp, "%u", &temp) == 1) {
        uint8_t code = temp & 0XFF;
        group_code.codes[group_code.count] = code; 
        group_code.count++; 
    }

    fclose(fp);
    return group_code;
}

void GroupCode8_t_print(GroupCode8_t *group_code) {
    for (int i = 0; i < group_code->count; i++) {
        printf("code: %u", group_code->codes[i]);
    }
}

bool GroupCode8_t_validate(GroupCode8_t *group_code) {
    //ab^{-1} \in Z_2^8 
    //since b^{-1} = b (order 2) this is already guarnteed to exist so 
    //we only need ab \in Z_2^8

    for (int i = 0; i < group_code->count; i++) {
        uint8_t a = group_code->codes[i];
        for (int j = 0; j < group_code->count; j++) {
            if (i == j || j < i) 
                continue;
            uint8_t b = group_code->codes[j];
            
            bool found_value = false;
            for (int h = 0; h < group_code->count; h++) {
                if ((a ^ b) == group_code->codes[h]) {
                    found_value = true;
                    break;
                }
            }
            if (!found_value) 
                return false;
        }
    }      
    return true;
}

int GroupCode8_t_min_dist(GroupCode8_t *group_code) {
    //weight is calculated as w(a + b) and since this has closure in Z^8_2 
    //there will be at most 256 unique elements
    uint8_t distances[256];
    size_t distances_count = 0;
    for (int i = 0; i < group_code->count; i++) {
        for (int j = 0; j < group_code->count; j++) {
            uint8_t res = group_code->codes[i] ^ group_code->codes[j];
            uint8_t res_weight = hamming_weight(&res);
            if (res_weight != 0) {
                distances[distances_count] = res_weight;
                distances_count++;
            }
        }
    }
    
    uint8_t min_dist = 255;
    for (int i = 0; i < distances_count; i++) {
        if (distances[i] < min_dist)
            min_dist = distances[i];
    }
    return min_dist;
}
