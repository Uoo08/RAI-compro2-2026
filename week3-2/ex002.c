#include <stdio.h>
int main()
{
    char first[20], last[20], id[9];
    float point, full;
    printf("Enter your name: ");
    scanf("%s", first);
    printf("Enter your Surname: ");
    scanf("%s", last);
    printf("Enter your ID: ");
    scanf("%s", id);
    printf("Enter your examination points: ");
    scanf("%f", &point);
    printf("Enter your total point: ");
    scanf("%f", &full);

    if((point/full)>=0.6)
    {
        printf("Name: %s %s\n", first, last);
        printf("ID: %s\n",id);
        printf("Examinatiomn points: %0.0f / %0.0f\n", point, full);
        printf("You passed, Congrats\n");

    }
    return 0;
}