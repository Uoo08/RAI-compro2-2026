#include <stdio.h>
int main()

{
 
    int temp1, temp2;
    int num[8];
    int min[8];

    for(int i = 1; i <= 8; i++){
       printf("\nEnter the value %d: ", i);
       scanf("%d,", &num[i-1]);
    }

    
    for(int i = 0; i < 8; i++){
        min[i] = num[i];
    }

    for(int i = 0; i < 8-1; i++){
        if(min[i]<min[i+1]){
            temp1 = min[i+1];
            min[i+1] = min[i];
            min[i] = temp1;
        }
    }
    for(int i = 0; i < 8-1; i++){
        if(num[i]>num[i+1]){
            temp2 = num[i+1];
            num[i+1] = num[i];
            num[i] = temp2;
        }
    }

    printf("Smallest number: %d\n", min[7]);
    printf("Largest number: %d\n", num[7]);
    return 0;

}