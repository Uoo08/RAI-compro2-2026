#include <stdio.h>

int main()
{
    int interger_value;
    float F_value;
    char C_character;

    printf("Please enter an interger value: ");
    scanf("%d", &interger_value);
    printf("You enter %d\n", interger_value);

    printf("Please enter a float value: ");
    scanf("%f", &F_value);
    printf("You enter %0.1f\n", F_value);

    printf("Please enter a character: ");
    scanf(" %c", &C_character);
    printf("You enter %c\n", C_character);
}