#include <stdio.h>

int find_max_element(int *ptr, int n) {
    int greatest=0;
    for(int i=0;i<n;i++) {
        for(int j=i+1;j<n;j++) {
            if(*(ptr+i)>*(ptr+j)) {
                greatest=*(ptr+i);
            }  else {
                greatest=*(ptr+j);
            }
        }
    }
    return greatest;
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int result = find_max_element(arr, n);
    printf("%d", result);

    return 0;
}
