#include <stdio.h>
int main()
{
    int num, count;
    int range1=0, range2=0, range3=0, range4=0;
    float high[300];
    float sumhigh=0, avg;
    
    printf("Enter number of student: ");
    scanf("%d", &num);

    for(count=0; count<num; count++){
      printf("Enter height #%d: ", count+1);
      scanf("%f", &high[count]);
    }
    for(count=0; count<num; count++){
        if(high[count]<=160)
           range1++;
        else if(high[count]<=170)
           range2++;
        else if(high[count]<=180)
           range3++;
        else
           range4++;
        sumhigh = sumhigh + high[count];
    }
    avg = sumhigh/num;
    printf("\n 0-160 : %3d", range1);
    printf("\n 161 - 170 ; %3d", range2);
    printf("\n 171 - 180 ; %3d", range3);
    printf("\n 181 - 200 ; %3d\n", range4);
    return 0;
}