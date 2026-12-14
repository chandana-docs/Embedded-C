#include <stdio.h>
#include <stdint.h>

#define CHECK_BIT(x,pos) (1U&(x>>pos))

void decode_status(uint8_t status_reg) {
     char arr[8][20]={"Power On","Error","Tx Ready","Rx Ready","Overheat","Undervoltage","Timeout","Reserved"};
     for (int i=0;i<=7;i++) {
	if(CHECK_BIT(status_reg,i)) {
		printf("%s\n",arr[i]);
	}
     }
}

int main() {
    uint8_t reg;
    scanf("%hhu", &reg);
    decode_status(reg);
    return 0;
}
