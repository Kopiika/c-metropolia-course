#include <stdio.h>
#define SIZE 10
int main(void) {
    int numbers[SIZE], i, count = 0;
    for (i = 0; i < SIZE; i++)
    {
        printf("Enter a number: ");
        scanf("%d", &numbers[i]);
        if (numbers[i] % 2 == 0) {
            count++;
        }
    }
    
    printf("Number of even values: %d\n", count);
    return 0;
}