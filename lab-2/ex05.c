#include <stdio.h>

int main()
{
    int age, pro_score;
    float height;
    char Name[20], Uni[12];

    printf("Enter your full name: ");
    scanf(" %[^\n]", Name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your height: ");
    scanf("%f", &height);

    printf("Enter your University name: ");
    scanf("%s", Uni);


    printf("\nHi! Everyone. This is %s from %s. I am %d years old and my height is\n%0.1f cm tall.", Name, Uni, age, height);

    return 0;
}   