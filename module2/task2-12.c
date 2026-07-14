#include <stdio.h>
int main(void) {
    int number;
    do
    {
        printf("Enter a number (1–10): ");
        scanf("%d", &number);
        if (number < 1 || number > 10)
        {
            printf("Invalid input. Try again: ");
        }
    } while (number < 1 || number > 10);
    printf("You entered: %d\n", number);
    return 0;
}