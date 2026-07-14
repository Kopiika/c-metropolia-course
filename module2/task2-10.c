#include <stdio.h>
#include <string.h>

int main(void) {
    char buffer[128];
    int value, sum = 0;
    int count = 0;
    float average;

    while (1) {
        printf("Enter a number: ");
        fgets(buffer, sizeof(buffer), stdin);
        
        while (sscanf(buffer, "%d", &value) != 1) {
            printf("Invalid input. Try again.\n");
            fgets(buffer, sizeof(buffer), stdin);
        }
        
        if (value == 0) {
            break;
        }
        
        sum += value;
        count++;
    }

    if (count > 0) {
        average = (float)sum / count;
    }

    printf("\nSum: %d\n", sum);
    printf("Count: %d\n", count);
    printf("Average: %.2f\n", average);

    return 0;
}