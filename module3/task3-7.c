#include <stdio.h>

void split_time(int total_minutes, int *hours, int *minutes);

int main(void)
{
    int hours, minutes;
    int total_minutes;
    printf("Enter total minutes: \n");
    scanf("%d", &total_minutes);
    split_time(total_minutes, &hours, &minutes);
    printf("= %d hours and %d minutes\n", hours, minutes);
    return 0;
}

void split_time(int total_minutes, int *hours, int *minutes)
{
    *hours = total_minutes / 60;
    *minutes = total_minutes % 60;
}