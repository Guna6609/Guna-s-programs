// 1 cm = 0.01m
#include<stdio.h>
int main() {
    int cm ;
    printf("Centimeters : ");
    
    scanf("%d", &cm);
    float m;
    m = cm * 0.01;
    printf("Meters : ");
    printf("%f", m);
    return 0;
}