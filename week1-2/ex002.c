#include <stdio.h>

int main()

{
    int a, b, c, d, e;
    printf("Enter the first value:");
    scanf("%d", &a);
    printf("Enter the second value:");
    scanf("%d", &b);
    printf("Enter the thrid value:");
    scanf("%d", &c);
    printf("Enter the forth value:");
    scanf("%d", &d);
    e = a + b + c + d;
    printf("(%d + %d) - %d + %d = %d\n", a, b, c, d, e);
    return 0;
}