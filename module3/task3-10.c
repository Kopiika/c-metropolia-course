#include <stdio.h>

// Function prototypes
int menu(void);
void execute(int choice);
void greet(void);
void add(void);
void circle_area(void);
void series_sum(void);

int main(void) {
    int choice;
    choice = menu();
    execute(choice);
    return 0;
}

// Menu function
int menu(void) {
    int choice;
    printf("1. Greet\n");
    printf("2. Add two numbers\n");
    printf("3. Area of a circle\n");
    printf("4. Sum of a series\n");
    printf("5. Exit\n\n");
    printf("Enter your choice: \n");
    scanf("%d", &choice);
    return choice;
}

// Execute selected option
void execute(int choice) {
    switch (choice) {
        case 1:
            greet();
            break;
        case 2:
            add();
            break;
        case 3:
            circle_area();
            break;
        case 4:
            series_sum();
            break;
        case 5:
            printf("Goodbye!\n");
            break;
        default:
            printf("Invalid choice.\n");
    }
}

// Function implementations
void greet(void) {
    printf("Hello, C guru!\n");
}

void add(void) {
    int a, b;
    printf("Enter two integers: \n");
    scanf("%d %d", &a, &b);
    printf("Sum is %d\n", a + b);
}

void circle_area(void) {
    printf("This function is not implemented yet.\n");
}

void series_sum(void) {
    printf("This function is not implemented yet.\n");
}