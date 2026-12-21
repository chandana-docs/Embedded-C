#include <stdio.h>
#include <stdint.h>

#define CHECK_BIT(x,pos)    (x>>pos)&1U
#define SET_BIT(x,pos)      (x|=(1U<<pos))

uint8_t compress_bits(uint16_t val) {
    uint8_t reg=0;
    for(int i=0;i<=7;i++) {
        if(CHECK_BIT(val,i*2)) {
            SET_BIT(reg,i);
        }
    }
    
    return reg;
}

int main() {
    uint16_t val;
    scanf("%hu", &val);

    uint8_t result = compress_bits(val);
    printf("%u", result);
    return 0;
}
