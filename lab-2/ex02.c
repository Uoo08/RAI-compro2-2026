#include <stdio.h>

int main()
{
    int minutes, hour, remainder;


    printf("Enter total minutes: ");
    scanf("%d", &minutes);
    hour = minutes/60;
    remainder = minutes%60;
    printf("%d minutes is %d hour(s) and %d minutes(s)\n",minutes,hour,remainder);
    return 0;
}