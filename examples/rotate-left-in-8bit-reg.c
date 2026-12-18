#include <stdio.h>
#include <stdint.h>

#define FIND_MSB_BIT(x)     ((x>>7)&1U)
#define UPDATE_LSB_BIT(x,val)   (x|=val)

uint8_t rotate_left(uint8_t reg, uint8_t n) {
    int msb_val=0;
    while(n) {
        msb_val = FIND_MSB_BIT(reg);
        reg = reg<<1;
        UPDATE_LSB_BIT(reg,msb_val);
        n--;
    }
    return reg;
}

int main() {
    uint8_t reg, n;
    scanf("%hhu %hhu", &reg, &n);
    printf("%u", rotate_left(reg, n));
    return 0;
}
