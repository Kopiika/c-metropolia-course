#include <stdio.h>
#include <string.h>

int main(void) {
    char string1[21], string2[21];
    printf("Enter first string: \n");
    fgets(string1, sizeof(string1), stdin);
    printf("Enter second string: \n");
    fgets(string2, sizeof(string2), stdin);

     // Remove newline if present
     string1[strcspn(string1, "\n")]='\0';
     string2[strcspn(string2, "\n")] = '\0';
     
     if (strcmp(string1, string2) == 0){
        printf("The strings are identical.\n");
     }else if (strcmp(string1, string2) < 0) {
        printf("The first string comes first alphabetically.\n");
        }else {
        printf("The second string comes first alphabetically.\n");  
     }

     return 0;
}