// 1 meter = 100cm
#include<stdio.h>
int main() {
    int met ;
    printf("Meters : ");
    
    scanf("%d", &met);
    int cm;
    cm = met * 100;
    printf("Centimeters : ");
    printf("%d", cm);
    return 0;
}