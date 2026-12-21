#include <stdio.h>

void state_init()    { printf("Init"); }
void state_load()    { printf("Load"); }
void state_execute() { printf("Execute"); }
void state_exit()    { printf("Exit"); }

// Your logic here
void run_state_sequence(int start) {
    void (*f_ptr[])()={state_init, state_load, state_execute, state_exit};
    int i=0;
    while(i<3) {
        if(start>3) {
            start=0;
        }
        f_ptr[start]();
        printf("\n");
        start++;
        i++;
    }
}

int main() {
    int start;
    scanf("%d", &start);
    run_state_sequence(start);
    return 0;
}
