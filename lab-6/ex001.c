#include <stdio.h>

struct Student {
    char name[100];
    int age;
    float score;
};

int main() {
    struct Student student[3];

    
    for (int i = 0; i < 3; i++) {
        printf("Student %d's name: ", i + 1);
        fgets(student[i].name, 100, stdin);

        printf("Student %d's age: ", i + 1);
        scanf("%d", &student[i].age);

        printf("Student %d's score: ", i + 1);
        scanf("%f", &student[i].score);

        
        getchar();

        printf("\n");
    }

   
    for (int i = 0; i < 3; i++) {
        printf("Student %d name is \"%s\", age %d. score %.1f\n",
               i + 1,
               student[i].name,
               student[i].age,
               student[i].score);
    }

    return 0;
}