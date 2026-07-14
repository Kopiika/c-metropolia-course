#include <stdio.h>
int main(void) {
    int score;
    printf("Enter score: ");
    scanf("%d", &score);
    while (score < 0 || score > 5) {
        printf("Invalid input. Enter a score between 0–5: ");
        scanf("%d", &score);
    }
    printf("You entered: %d\n", score);

    return 0;
}