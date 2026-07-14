#include <stdio.h>

int max(int a, int b);

int main(void) {
    int num1, num2;
    printf("Enter first number: \n");
    scanf("%d", &num1);
    printf("Enter second number: \n");
    scanf("%d", &num2);
    int maxnum = max(num1, num2);
    printf("Greater number is %d", maxnum);
    return 0;
};

int max(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}