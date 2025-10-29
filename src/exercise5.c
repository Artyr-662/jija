#include <stdio.h>

int main() {
    float m1[10][3], m2[3][10], r[10][10];
    
    for(int i = 0; i < 10; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%lf", &m1[i][j]);
        }
    }
    
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 10; j++) {
            scanf("%lf", &m2[i][j]);
        }
    }
    
    for(int i = 0; i < 10; i++) {
        for(int j = 0; j < 10; j++) {
            r[i][j] = 0;
            for(int k = 0; k < 3; k++) {
                r[i][j] += m1[i][k] * m2[k][j];
            }
            printf("%.0f ", r[i][j]);
        }
    }
    return 0;
}