#include <stdio.h>
#include <stdint.h>

#define CLEAR_BIT(x,pos) (x&=~(1U<<pos))

uint32_t clear_bits(uint32_t reg, uint8_t pos, uint8_t len) {
    uint8_t end=pos+len-1;
    for(uint8_t i=pos;i<=end;i++) {
        CLEAR_BIT(reg,i);
    }
    return reg;
}

int main() {
    uint32_t reg;
    uint8_t pos, len;
    scanf("%u %hhu %hhu", &reg, &pos, &len);
    printf("%u", clear_bits(reg, pos, len));
    return 0;
}
