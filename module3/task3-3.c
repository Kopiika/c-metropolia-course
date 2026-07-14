#include <stdio.h>

int sum_up_to(int n);

int main(void)
{
    int number;
    printf("Enter a number: \n");
    scanf("%d", &number);
    int total = sum_up_to(number);
    printf("Sum is %d", total);
    return 0;
}

int sum_up_to(int n){
    int result = 0;
    for (int i = 1; i <= n; i++){
        result += i;
    }
    return result;
}