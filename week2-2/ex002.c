#include <stdio.h>

int main()
{
    float point;
    char name[30];
    
    printf("Enter your name: ");
    scanf("%[^\n]",name);
    printf("Enter your point: ");
    scanf("%f",&point);

    printf("name : %s, Point : %0.2f\n",name,point);
    return 0;
}