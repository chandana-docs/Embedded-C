#include <stdio.h>
#include <stdint.h>

#define REPLACE_BITS(x,pos,val) (x=(x&~(1U<<pos))|(val<<pos))

uint32_t replace_field(uint32_t reg, uint32_t val, uint8_t pos, uint8_t len) {
    for(uint8_t i=0;i<len;i++) {
        REPLACE_BITS(reg,(pos+i),(1U&(val>>i)));
    }
    return reg;
}

int main() {
    uint32_t reg, val;
    uint8_t pos, len;
    scanf("%u %u %hhu %hhu", &reg, &val, &pos, &len);
    printf("%u", replace_field(reg, val, pos, len));
    return 0;
}
