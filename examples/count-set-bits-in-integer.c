#include <stdio.h>

#define IS_SET(x) ((1U)&x)

int countSetBits(unsigned int n) {
    unsigned int val=n;
    int cnt=0;
    while(val>0) {
        cnt+=IS_SET(val);
        val=(val>>1);
    }
    return cnt;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d", countSetBits(n));
    return 0;
}
