#include <stdio.h>

struct Time {
    int minute;
    int seconds;
};

int main() {
    struct Time time[3];
    int total_seconds = 0;

    
    for (int i = 0; i < 3; i++) {
        printf("Time input (m:s): ");
        scanf("%d:%d", &time[i].minute, &time[i].seconds);

        
        total_seconds += time[i].minute * 60 + time[i].seconds;
    }

    printf("Total time elapsed: %d second(s)\n", total_seconds);

    return 0;
}