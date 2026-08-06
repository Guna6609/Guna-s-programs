#include<stdio.h>
int main(){
    // conversion of feet to inch
    // 1 feet = 12 inches
    float f ;
    printf("Feet : ");
    scanf("%f", &f);
    float inch;
    inch = f * 12;
    printf("Inches : ");
    printf("%f", inch);
    return 0;
}