# include <stdio.h>

int is_even(int n);

int main(void) {
    int num;
    printf("Enter an integer: \n");
    scanf("%d", &num);
    if (is_even(num) == 1){
        printf("The number is even\n");
    } else {
        printf("The number is odd\n");
    }
    return 0;
}

int is_even(int n) {
    if (n % 2 == 0) {
        return 1;
    } else {
        return 0;
    }
}