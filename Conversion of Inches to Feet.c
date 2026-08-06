#include<stdio.h>
int main() {
    //Conversion of inches to feet.
    // 1 inch = 12th of 1 foot.
    float inch ;
    printf("Inch : ");
    scanf("%f", &inch);
    float f;
    f = inch / 12; 
    printf("Feet : ");
    printf("%f", f);
    return 0;
}