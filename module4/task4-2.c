#include <stdio.h>
#include <string.h>

int main(void) {
    char string1[21], string2[21];
    printf("Enter a string: \n");
    fgets(string1, sizeof(string1), stdin);

     // Remove newline if present
     string1[strcspn(string1, "\n")]='\0';
   
     strcpy(string2, string1);
     printf("Original: %s, Copy: %s\n", string1, string2);

     return 0;
}