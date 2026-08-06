#include<stdio.h>
int main() {
    int a ;
    int b;
    printf("Enter your first number: ");
    scanf("%d", &a);
    printf("Enter your second number: ");
    scanf("%d", &b);
    int sub;
    sub = a - b;
    printf("%d", sub);
    return 0;
}