#include <stdio.h>
int main()

{
    int mark[5];
    int sum[5] = {0,0,0,0,0};
    int temp;

    for(int i = 0; i < 5; i++){
        printf("Enter the marks of student %d: ", i+1);
        scanf("%d", &mark[i]);
        sum[i] = sum[i-1] + mark[i];
    }

    printf("Total marks: %d\n", sum[4]);

    for(int i = 0; i < 5-1; i++){
        if(mark[i]>mark[i+1]){
            temp = mark[i+1];
            mark[i+1] = mark[i];
            mark[i] = temp;
        }
    }
    printf("Highest Marks: %d\n", mark[5-1]);

}