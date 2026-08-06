#include<stdio.h>
int main() {
    int a ;
    int b;
    printf("Enter your first number: ");
    scanf("%d", &a);
    printf("Enter your second number: ");
    scanf("%d", &b);
    int div;
    div = a / b;
    printf("%d", div);
    return 0;
}