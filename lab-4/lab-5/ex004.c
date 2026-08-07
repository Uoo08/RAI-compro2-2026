#include <stdio.h>
int main()
{
    int num[10];
    int odd=0, even=0;

    for(int i = 1; i <= 10; i++){
       printf("\nEnter the value %d: ", i);
       scanf("%d,", &num[i-1]);
    }
    for(int count=0; count<10; count++){
        if(num[count] % 2 == 0)
           even++;
        else
           odd++;
    }
    printf("Even numbers: %d\n", even);
    printf("Odd numbers: %d\n", odd);
    return 0;
}