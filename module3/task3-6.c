#include <stdio.h>

int sum_to_n(int n);

int main(void)
{
    int number;
    printf("Enter a positive integer: \n");
    scanf("%d", &number);
    int total = sum_to_n(number);
    printf("The sum is: %d", total);
    return 0;
}

int sum_to_n(int n){
    int result = 0;
    for (int i = 1; i <= n; i++){
        result += i;
    }
    return result;
}