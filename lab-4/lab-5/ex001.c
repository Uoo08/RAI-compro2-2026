#include <stdio.h>
int main()
{
    int num[10];

    for(int i = 1; i <= 10; i++){
       printf("\nEnter the value %d: ", i);
       scanf("%d,", &num[i-1]);
    }
    printf("\nValues in array are: ");
    for(int i = 1; i <= 10; i++){
        if(i<10)
          printf("%d, ", num[i-1]);
        else
          printf("%d\n", num[i-1]);
    }
    return 0;
}