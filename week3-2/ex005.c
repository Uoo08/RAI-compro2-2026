#include <stdio.h>
#include <math.h>

int main()
{
    int num1, num2, ans;
    int cal;

    printf("Enter Num1: ");
    scanf(" %d", &num1);
    printf("Enter Num2: ");
    scanf(" %d", &num2);

    printf("Calculator Menu: \n1.+ \n2.- \n3.* \n4./ \n5.%%\n");

    printf("Choose menu: \n");
    scanf("%d", &cal);

    switch(cal)
    {
        case 1: printf("%d + %d = %d", num1, num2, num1+num2);
                break;
        case 2: printf("%d - %d = %d", num1, num2, num1-num2);
                break;
        case 3: printf("%d * %d = %d", num1, num2, num1*num2);
                break;
        case 4: printf("%d / %d = %d", num1, num2, num1/num2);
                break;
        case 5: ans = num1 % num2;
                printf("%d %% %d = %d", num1, num2, ans);
                break;
        default: printf("invalid");
    }
    return 0;
}