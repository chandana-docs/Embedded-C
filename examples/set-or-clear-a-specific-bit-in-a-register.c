#include <stdio.h>

unsigned char modifyBit(unsigned char reg, int pos, int mode) {
    if(mode==0){
        reg &= ~(1U<<pos);
    }
    else if (mode==1) {
        reg |= (1U<<pos);
    }
    return reg;
}

int main() {
    unsigned char reg;
    int pos, mode;
    scanf("%hhu %d %d", &reg, &pos, &mode);
    printf("%d\n", modifyBit(reg, pos, mode));
    return 0;
}
