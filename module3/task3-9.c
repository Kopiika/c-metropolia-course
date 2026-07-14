#include <stdio.h>
#define ARRAY_SIZE 5
int array[ARRAY_SIZE]; // Global variable

void fill_array(void);
void print_array(void);

int main(void) {
    fill_array();
    print_array();
    return 0;
}

void fill_array(void){
    for (int i = 0; i < ARRAY_SIZE; i++){
        printf("Enter number %d: ", i + 1);
        scanf("%d", &array[i]);
    }
}

void print_array(void){
    for (int i = 0; i < ARRAY_SIZE; i++){
        printf("Element %d: %d\n", i + 1, array[i]);
    }
}

