#include <stdio.h>
#include <stdint.h>

#define SET_BIT(x,pos) (x|=(1U<<pos))
#define CHECK_BIT(x,pos) (1U&(x>>pos))

uint32_t extract_even_bits(uint32_t reg) {
    uint32_t res=0;
    int count=0;
    for(uint8_t i=0;i<32;i+=2) {
        if(CHECK_BIT(reg,i)) {
		SET_BIT(res,count);
	}
	count++;
    }
    return res;
}

int main() {
    uint32_t reg;
    scanf("%u", &reg);
    printf("%u", extract_even_bits(reg));
    return 0;
}
