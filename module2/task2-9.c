#include <stdio.h>
#define SIZE 5
int main(void) {
    int numbers[SIZE], i , sum = 0;
    int maxNum;
    float average = 0;
    
    printf("Enter 5 integers: \n");
    for (i = 0; i < SIZE; i++) {
        scanf("%d", &numbers[i]);
        sum += numbers[i];
        if (i == 0 || numbers[i] > maxNum) {
            maxNum = numbers[i];
        }

    }
    average = (float)sum / SIZE;

    printf("You entered: ");
    for (i = 0; i < SIZE; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\nMaximum: %d\n", maxNum);
    printf("Average: %.2f\n", average);

    return 0;
}