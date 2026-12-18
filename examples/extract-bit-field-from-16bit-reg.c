#include <stdio.h>
#include <stdint.h>

#define BIT_FIELD   4

#define EXTRACT_BITS(x) (0x1F&(x>>BIT_FIELD))

uint8_t extract_field(uint16_t reg) {
    uint8_t val=EXTRACT_BITS(reg);
    return val;
}

int main() {
    uint16_t reg;
    scanf("%hx", &reg);
    printf("%u", extract_field(reg));
    return 0;
}
