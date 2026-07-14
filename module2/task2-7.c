#include <stdio.h>
#define SIZE 5
int main(void) {
    int numbers[SIZE], i;
    for (i = 0; i < SIZE; i++)
    {
        printf("Enter a number: ");
        scanf("%d", &numbers[i]);
    }
    printf("You entered: \n");
    for (i = 0; i < SIZE; i++) {
        printf("%d\n", numbers[i]);
    }
        return 0;
}