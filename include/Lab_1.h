#ifndef Lab_1_H
#define Lab_1_H
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

void print_B(unsigned int a);

uint8_t cyclic_shift_8(uint8_t a, int8_t b);
uint16_t cyclic_shift_16(uint16_t a, int16_t b);
uint32_t cyclic_shift_32(uint32_t a, int32_t b);

#define MASK_1(a, b) ((a) | (b))

#define MASK_0(a, b) ((a) & ~(b))

#define MASK_IN(a, b) ((a) ^ (b))

#define LOGICAL_SHIFT(a, b) ((b) >= 0 ? (a) << (b) : (a) >> (-(b)))

#endif