#include <stdio.h>
int main()
{
    printf("+----------------+--------+--------+");
    printf("\n|%5s \t\t%2s %6s %s %6s %s", "Name", "|", "Score1", "|","Score2", "|");
    printf("\n+----------------+--------+--------+");
    printf("\n|%6s \t%2s %6s %s %6s %s", "Alice", "|", "85", "|","98", "|");
    printf("\n|%4s \t\t%2s %6s %s %6s %s", "Bob", "|", "78", "|","82", "|");
    printf("\n|%8s \t%2s %6s %s %6s %s", "Charlie", "|", "92", "|","88", "|");
    printf("\n+----------------+--------+--------+");
    return 0;

}