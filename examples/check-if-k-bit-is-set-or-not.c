#include <stdio.h>

int isKthBitSet(int n, int k) {
    int res;
    res = (1U) & (n>>k) ;
    return res;
}

int main() {
    int n, k;
    scanf("%d %d", &n, &k);
    printf("%d", isKthBitSet(n, k));
    return 0;
}
