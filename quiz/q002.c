#include <stdio.h>
int main(){
    int num, count,row;
    char square[300];

    printf("Enter a number: ");
    scanf("%d", &num);

    for(row = 1; row <= num ; row++){
       for(count = 1; count <= num ; count++){
          if(row==1 || row==num || count==num || count==1)
            square[count-1] = '*';
          else
            square[count-1] = ' ';
    }
    printf("%s\n", square);

    }
    return 0;
}