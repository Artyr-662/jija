#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    float a[10], x = atof(argv[1]);
    int k = atoi(argv[2]);
    
    for(int i = 0; i < 10; i++) {
        scanf("%lf", &a[i]);
    }
    
    for(int i = 9; i > k; i--) {
        a[i] = a[i-1];
    }
    a[k] = x;
    
    for(int i = 0; i < 10; i++) {
        printf("%.0f ", a[i]);
    }
    return 0;
}