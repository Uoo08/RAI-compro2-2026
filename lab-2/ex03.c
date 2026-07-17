#include <stdio.h>

int main()
{
    int Age, weight;
    float height;
    char Name[5], Educaton_Q[12], gender;

    printf("Enter your Name: ");
    scanf("%s", Name);

    printf("Enter your Age: ");
    scanf("%d", &Age);

    printf("Enter your height: ");
    scanf("%f", &height);

    printf("Enter your weight: ");
    scanf("%d", &weight);

    printf("Enter your gender: ");
    scanf(" %c", &gender);

    printf("Enter your Education qualification: ");
    scanf(" %[^\n]", Educaton_Q);

    printf("Name: %s\n", Name);
    printf("Age: %d\n", Age);
    printf("Gender: %c\n", gender);
    printf("Height: %0.1f\n", height);
    printf("Weight: %d\n", weight);
    printf("Education: %s\n", Educaton_Q);

    return 0;
} 