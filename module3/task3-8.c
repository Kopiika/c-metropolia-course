#include <stdio.h>
#define SIZE 5

void print_array(int array[], int size);
int sum_array(int array[], int size);
float average_array(int array[], int size);

int main(void)
{
    int array[SIZE];
    printf("Enter %d integers:\n", SIZE);
    for (int i = 0; i < SIZE; i++) {
        printf("Enter number %d: \n", i + 1);
        scanf("%d", &array[i]);
    }
   
    print_array(array, SIZE);
    int sum = sum_array(array, SIZE);
    float average = average_array(array, SIZE); 
    
    printf("\nSum = %d\n", sum);
    printf("Average = %.2f\n", average);
        
}

void print_array(int array[], int size) {
    printf("\nArray contents:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

int sum_array(int array[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += array[i];
    }
    return sum;
}

float average_array(int array[], int size) {
    int sum = sum_array(array, size);
    return (float)sum / size;
}