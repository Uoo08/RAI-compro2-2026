#include <stdio.h>

int main()
{
    int num[10];
    int sum = 0;

    for(int i = 0; i < 10; i++){
        printf("Enter the value %d here: ", i+1);
        scanf("%d", &num[i]);
    }
    for(int i = 0; i < 10; i++){
        if(num[i] % 2 == 0)
           sum += num[i];
    }
    printf("Sum of even numbers: %d\n", sum);

    return 0;
}