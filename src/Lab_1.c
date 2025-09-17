#include "../include/Lab_1.h"

void print(unsigned int a){
    if(a == 0){
        return;
    }
    print(a / 2);
    printf("%d", a % 2);
}

void print_B(unsigned int a){
    print(a);
    printf("\n");
}

uint8_t cyclic_shift_8(uint8_t a, int8_t b){
    uint8_t bit;
    if(b >= 0){
        for(int i = 0; i < b; i++){
            bit = a & (1 << 7);
            a = a << 1;
            a |= (bit >> 7);
        }
    }
    else{
        b *= -1;
        for(int i = 0; i < b; i++){
            bit = a & 1;
            a = a >> 1;
            a |= (bit << 7);
        }
    }
    return a;
}

uint16_t cyclic_shift_16(uint16_t a, int16_t b){
    uint16_t bit;
    if(b >= 0){
        for(int i = 0; i < b; i++){
            bit = a & (1 << 15);
            a = a << 1;
            a |= (bit >> 15);
        }
    }
    else{
        b *= -1;
        for(int i = 0; i < b; i++){
            bit = a & 1;
            a = a >> 1;
            a |= (bit << 15);
        }
    }
    return a;
}

uint32_t cyclic_shift_32(uint32_t a, int32_t b){
    uint32_t bit;
    if(b >= 0){
        for(int i = 0; i < b; i++){
            bit = a & (1 << 31);
            a = a << 1;
            a |= (bit >> 31);
        }
    }
    else{
        b *= -1;
        for(int i = 0; i < b; i++){
            bit = a & 1;
            a = a >> 1;
            a |= (bit << 31);
        }
    }
    return a;
}