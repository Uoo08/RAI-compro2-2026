#include <stdio.h>
int main()
{
    int cal, physic, compro;
    float avg;

    printf("Calculus score: ");
    scanf("%d", &cal);
    printf("Physic score: ");
    scanf("%d", &physic);
    printf("compro score: ");
    scanf("%d", &compro);

    avg = (cal + physic + compro) / 3.0;

    char grade_cal = (cal >= 80) ? 'A' :
         (cal >= 70) ? 'B' :
         (cal >= 60) ? 'C' :
         (cal >= 50) ? 'D' : 'F';

    char grade_physic = (physic >= 80) ? 'A' :
         (physic >= 70) ? 'B' :
         (physic >= 60) ? 'C' :
         (physic >= 50) ? 'D' : 'F';

    char grade_compro = (compro >= 80) ? 'A' :
         (compro >= 70) ? 'B' :
         (compro >= 60) ? 'C' :
         (compro >= 50) ? 'D' : 'F';

    float grade_cal_num = (cal >= 80) ? 4.0 :
         (cal >= 70) ? 3.0 :
         (cal >= 60) ? 2.0 :
         (cal >= 50) ? 1.0 : 0.0 ;  
 
    float grade_physic_num = (physic >= 80) ? 4.0 :
         (physic >= 70) ? 3.0 :
         (physic >= 60) ? 2.0 :
         (physic >= 50) ? 1.0 : 0.0;

    float grade_compro_num = (compro >= 80) ? 4.0 :
         (compro >= 70) ? 3.0 :
         (compro >= 60) ? 2.0 :
         (compro >= 50) ? 1.0 : 0.0 ;


    printf("%-12s%-10s%-10s%-10s\n", "Subject",  "Score", "Grade", "Grade");
    printf("--------------------------------------");
    printf("\n%-12s%-10d%-10c%-10.1f\n", "Cal",  cal, grade_cal, grade_cal_num);
    printf("\n%-12s%-10d%-10c%-10.1f\n", "Physic",  physic, grade_physic, grade_physic_num);
    printf("\n%-12s%-10d%-10c%-10.1f\n", "compro",  compro, grade_compro, grade_compro_num);

   float gpa = (grade_cal_num + grade_physic_num + grade_compro_num) / 3.0;

   printf("GPA = %.1f\n", gpa);
   return 0;

}