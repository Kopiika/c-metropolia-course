#include <stdio.h>
int main(void) {
    int pin;
    do
    {
        printf("Enter PIN: ");
        scanf("%d", &pin);
        
    } while (pin != 1234);
    printf("Access granted.\n");

    return 0;
}