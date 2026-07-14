#include <stdio.h>

void print_ding(int n);

int main(void) {
    int dings;
    printf("How many dings?\n");
    scanf("%d", &dings);
    print_ding(dings);
    return 0;
}

void print_ding(int n) {
    for (int i = 0; i < n; i++ ) {
        printf("Ding\n");
    }
};