#include <stdio.h>

int main() {
    float a[10], s = 0;
    for(int i = 0; i < 10; i++) {
        scanf("%f", &a[i]);
        s += a[i];
    }
    printf("%.2f\n", s / 10);
    return 0;
}