#include <stdio.h>
#include <stdint.h>

#define FIELD_BIT 10

#define EXTRACT_BITS(x) (0x1F&(x>>FIELD_BIT))
#define CLEAR_BITS(x)	(x&=~(0x1F<<FIELD_BIT))
#define UPDATE_BITS(x,val) (x|=(val<<FIELD_BIT))

uint32_t update_register(uint32_t reg) {
	int val=EXTRACT_BITS(reg);
	if(val<31)
		val++;
	CLEAR_BITS(reg);
	UPDATE_BITS(reg,val);
	return reg;
}

int main() {
    uint32_t reg;
    scanf("%u", &reg);
    uint32_t updated = update_register(reg);
    printf("%u", updated);
    return 0;
}
