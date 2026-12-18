#include <stdio.h>
#include <stdint.h>

#define MASK 1U

#define FIND_LSB_BIT(x)     (x&MASK)
#define UPDATE_MSB_BIT(x,val) (x|=(val<<31))

uint32_t rotate_right(uint32_t reg, uint8_t n) {
    int lsb_val=0;
    while(n) {
        lsb_val = FIND_LSB_BIT(reg);
        reg = reg>>1;
        UPDATE_MSB_BIT(reg,lsb_val);
        n--;
    }
    return reg;
}

int main() {
    uint32_t reg;
    uint8_t n;
    scanf("%u %hhu", &reg, &n);
    printf("%u", rotate_right(reg, n));
    return 0;
}
