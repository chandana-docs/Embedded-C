#include <stdio.h>

int toggleFifthBit(int n) {
    n ^= (1U<<5);
    return n;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d", toggleFifthBit(n));
    return 0;
}
