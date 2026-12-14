#include <stdio.h>
#include <stdint.h>

#define SET_BIT(x,val,pos) (x|=(val<<pos))
#define SET_ENABLE(x,val) (SET_BIT(x,val,0))
#define SET_MODE(x,val) (SET_BIT(x,val,1))
#define SET_SPEED(x,val) (SET_BIT(x,val,3))

uint16_t build_register(uint8_t enable, uint8_t mode, uint8_t speed) {
    uint16_t res=0;
    SET_ENABLE(res,enable);
    SET_MODE(res,mode);
    SET_SPEED(res,speed);
    return res;
}

int main() {
    uint8_t enable, mode, speed;
    scanf("%hhu %hhu %hhu", &enable, &mode, &speed);

    uint16_t reg = build_register(enable, mode, speed);
    printf("%u", reg);
    return 0;
}
