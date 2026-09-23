//Q82: Print each character of a string on a new line.

#include <stdio.h>
int main() {
    char str[100]; // Declare a character array to hold the string

    // Read a string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Use fgets to read the string including spaces

    // Print each character of the string on a new line
    printf("Characters in the string:\n");
    for (int i = 0; str[i] != '\0'; i++) {
        printf("%c\n", str[i]);
    }

    return 0;
}