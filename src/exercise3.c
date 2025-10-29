#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    float a[10];
    int k = atoi(argv[1]);
    
    for(int i = 0; i < 10; i++) {
        scanf("%lf", &a[i]);
    }
    
    k = k % 10;
    if (k < 0) k += 10;
    
    for(int i = 0; i < 10; i++) {
        printf("%.0f ", a[(i - k + 10) % 10]);
    }
    return 0;
}