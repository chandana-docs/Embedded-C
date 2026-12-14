#include <stdio.h>

#define CHECK_BITS(x,pos) ((x>>pos)&0x0F)

unsigned char extractNibble(unsigned char reg, int pos) {
    reg = CHECK_BITS(reg,pos*4);
    return reg;
}

int main() {
    unsigned char reg;
    int pos;
    scanf("%hhu %d", &reg, &pos);
    printf("%d", extractNibble(reg, pos));
    return 0;
}
