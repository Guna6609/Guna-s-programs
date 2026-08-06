#include<stdio.h>
int main(){
    int l ;
     int b;
    printf("Enter lenght: ");
    scanf("%d", &l);
   
    printf("Enter breath: ");
    scanf("%d", &b);
    int area;
    area = l * b;
    printf("Area of Triangle = %d", area);
    return 0;
}