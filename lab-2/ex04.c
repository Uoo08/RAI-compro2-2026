#include <stdio.h>

int main()
{
    int ID, pro_score;
    float physics_score, cal_score, gpa;
    char Name, Educaton_Q[12], gender;

    printf("Enter your Name: ");
    scanf("%c", &Name);

    printf("Enter your student ID: ");
    scanf("%d", &ID);

    printf("Enter your Programming score: ");
    scanf("%d", &pro_score);

    printf("Enter your Physics score: ");
    scanf("%f", &physics_score);

    printf("Enter your Calculus score: ");
    scanf("%f", &cal_score);

    gpa = (pro_score+physics_score+cal_score)/3;

    printf("Hi: %c(%d)! Your GPA is %0.2f\n", Name, ID, gpa);

    return 0;
}   