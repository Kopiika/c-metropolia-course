#include <stdio.h>
int main(void) {
    int a, b, c, sum;
    printf("Enter a: ");
    scanf("%d", &a);
    printf("Enter b: ");
    scanf("%d", &b);
    printf("Enter c: ");
    scanf("%d", &c);
    sum = a + b;
    if (sum > c && c%2 == 0) {
        printf("true");
    } else {
        printf ("false");
    }
        return 0;
}