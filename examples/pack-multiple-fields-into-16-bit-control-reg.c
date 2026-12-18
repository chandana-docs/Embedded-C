#include <stdio.h>
#include <stdint.h>

#define SET_MODE(x,val) (x|=(0x7&val))
#define SET_SPEED(x,val) (x|=(0x1F&val)<<3)
#define SET_RESERVED(x,val) (x|=(0x3&val)<<8)
#define SET_STATUS(x,val) (x|=(0x3F&val)<<10)

uint16_t pack_register(uint8_t mode, uint8_t speed, uint8_t status) {
	uint16_t reg=0;
	SET_MODE(reg,mode);
	SET_SPEED(reg,speed);
	SET_RESERVED(reg,0);
	SET_STATUS(reg,status);
	return reg;
}

int main() {
    uint8_t mode, speed, status;
    scanf("%hhu %hhu %hhu", &mode, &speed, &status);

    uint16_t reg = pack_register(mode, speed, status);
    printf("%u", reg);
    return 0;
}
