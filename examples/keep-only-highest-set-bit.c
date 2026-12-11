#include <stdio.h>
#include <stdint.h>

uint16_t highest_set_bit(uint16_t reg) {
    uint16_t temp = reg;
    uint8_t set;
    for(uint16_t i=0;temp;i++){
	reg = temp;
	temp &= ~(1U<<i);
    }
    return reg;
}

int main() {
    uint16_t reg;
    scanf("%hu", &reg);

    uint16_t result = highest_set_bit(reg);
    printf("%hu", result);
    return 0;
}
