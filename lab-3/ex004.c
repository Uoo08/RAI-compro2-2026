#include <stdio.h>
int main()
{
    int cal, physic, compro;
    float avg;
    char name[5];

    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your Calculus score: ");
    scanf("%d", &cal);
    printf("Enter your Physic score: ");
    scanf("%d", &physic);
    printf("Enter your computer programming score: ");
    scanf("%d", &compro);

    avg = (cal + physic + compro) / 3.0;

    if (avg >= 80)
    {
        printf("%s, your avergae is %.2f. You got grade A\n", name, avg);
    }
    else if (avg >= 70 && avg < 80)
    {
        printf("%s, your avergae is %.2f. You got grade B\n", name, avg);
    }
    else if (avg >= 60 && avg < 70)
    {
        printf("%s, your avergae is %.2f. You got grade C\n", name, avg);
    }
     else if (avg >= 50 && avg < 60)
    {
        printf("%s, your avergae is %.2f. You got grade D\n", name, avg);
    }
    else
    {
        printf("%s, your avergae is %.2f. You got grade F\n", name, avg);
    }
    return 0;
 
}