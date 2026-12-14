#include <stdio.h>
#include <stdint.h>

#define CHECK_BIT(x,pos) (1U&(x>>pos))
#define SET_BIT(x,pos) (x|=(1U<<pos))

uint16_t spread_bits(uint8_t val) {
    uint16_t res;
    res=0;
    for(int i=0;i<=7;i++) {
        if(CHECK_BIT(val,i)) {
          SET_BIT(res,2*i);
        }
    }
    return res;
}

int main() {
    uint8_t val;
    scanf("%hhu", &val);

    uint16_t result = spread_bits(val);
    printf("%u", result);
    return 0;
}
