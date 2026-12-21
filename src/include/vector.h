#ifndef VECTOR_H
#define VECTOR_H
#include<stdlib.h>

#define Vector_define(T) typedef struct {\
    T *items;\
    size_t count; \
    size_t head; \ 
} Vector_##T;  \
void Vector_##T##_push(Vector_##T *vector, T item) { \
    if (vector->items == NULL) { \
        vector->items = calloc(1, sizeof(T)); \
        vector->items[0] = item; \
        vector->count++; \
        vector->head++;\
        return; \
    }\ 
    vector->items = realloc(vector->items, sizeof(T) * vector->count);\
    vector->items[vector->head] = item;\
    vector->count++; \
    vector->head++; \
} \
T Vector_##T##_index(Vector_##T *vector, size_t index) { \
    return vector->items[index];\   
}\
void Vector_##T##_free(Vector_##T *vector) { \
    free(vector->items); \
}
#endif
