#include <stdio.h>
int main()
{
    int num;
    int status;

    printf("Enter a number: ");
    scanf("%d", &num);
    
    switch ((num > 0 && num <= 100) * (num % 2 + 1))
    {
        case 1: printf("%d is even\n", num);
        break;
        case 2: printf("%d is odd\n", num); 
        break;
        default: printf("%d is out of range\n", num);
    }

    return 0;
}