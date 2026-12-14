#include <stdio.h>
#include <stdint.h>

#define CHECK_BITS(x,pos) ((x>>pos)&1U)
#define SET_BIT(x,pos) (x|=(1U<<pos))

uint32_t extract_field(uint32_t reg, uint8_t pos, uint8_t len) {
    uint8_t set_bit_val=0;
    uint32_t res=0;
    for (int i=0;i<len;i++) {
        set_bit_val = CHECK_BITS(reg,(i+pos));
        if(set_bit_val) {
            SET_BIT(res,i);
        }
    }
    return res;
}

int main() {
    uint32_t reg;
    uint8_t pos, len;
    scanf("%u %hhu %hhu", &reg, &pos, &len);
    printf("%u", extract_field(reg, pos, len));
    return 0;
}
