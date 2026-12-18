#include <stdio.h>
#include <stdint.h>

uint8_t count_set_bits(uint8_t reg) {
    int cnt=0;
    while(reg) {
        if(reg&1U) {
            cnt++;
        }
        reg=reg>>1;
    }
    return cnt;
}

int main() {
    uint8_t reg;
    scanf("%hhu", &reg);
    printf("%u", count_set_bits(reg));
    return 0;
}
