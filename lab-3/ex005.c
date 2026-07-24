#include <stdio.h>
int main()
{
    float pi, cone_vol;
    int height, radius;

    printf("Enter cone height: ");
    scanf("%d", &height);
    printf("Enter cone base radius: ");
    scanf("%d", &radius);
    pi = 22/7.0;

    cone_vol = 1/3.0 * pi * radius * radius * height;

    printf("Cone volume = %.1f\n", cone_vol);

    if (cone_vol > 260)
       printf("This cone is perfect for Supun project\n");
    else
       printf("This cone is not fit for this project\n");
}