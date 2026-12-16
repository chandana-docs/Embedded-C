#include <stdio.h>
#include <stdint.h>

#define SET_BAUDRATE(x,val) (x= x&~(0xF<<8)|(val<<8))

uint32_t set_baud_rate(uint32_t reg, uint8_t baud) {
    SET_BAUDRATE(reg,baud);
    return reg;
}

int main() {
    uint32_t reg;
    uint8_t baud;
    scanf("%u %hhu", &reg, &baud);
    printf("%u", set_baud_rate(reg, baud));
    return 0;
}
