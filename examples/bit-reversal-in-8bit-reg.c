#include <stdio.h>
#include <stdint.h>

#define CHECK_BIT(x,pos) (x>>pos)&1U
#define SET_BIT(x,pos)   (x|=(1U<<pos))
uint8_t reverse_bits(uint8_t val) {
    uint8_t reg=0;
    for(int i=0;i<=7;i++) {
        if(CHECK_BIT(val,i)) {
            SET_BIT(reg,(7-i));
        }
    }
    return reg;
}

int main() {
    uint8_t val;
    scanf("%hhu", &val);

    uint8_t result = reverse_bits(val);
    printf("%u", result);
    return 0;
}
