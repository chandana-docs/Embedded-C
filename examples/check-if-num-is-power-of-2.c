#include <stdio.h>
#include <stdint.h>

#define CHECK_BITS(x) (x&1U)

const char* is_power_of_two(uint32_t n) {
    int cnt=0;
    for(int i=0;n;i++) {
        if(CHECK_BITS(n)) {
            cnt++;
        }
        n=n>>1;
    }
    if(cnt==1) {
        return "YES";
    } else {
        return "NO";
    }
}

int main() {
    uint32_t n;
    scanf("%u", &n);

    const char* result = is_power_of_two(n);
    printf("%s", result);
    return 0;
}
