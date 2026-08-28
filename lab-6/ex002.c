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

    
    int highest = 0;

    for (int i = 1; i < 3; i++) {
        if (student[i].score > student[highest].score) {
            highest = i;
        }
    }

    printf("The highest scores belongs to %s at %.1f scores!\n",
           student[highest].name,
           student[highest].score);

    return 0;
}