#include <stdio.h>
int main(void) {
    int num;
    int multiplier = 1;
    printf("Enter a number: ");
    scanf("%d", &num);
    while (multiplier<=10) {
        printf("%d * %d = %d \n", multiplier, num, multiplier * num);
        multiplier++;
    }
    return 0;
}