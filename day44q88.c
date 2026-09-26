//Q88: Replace spaces with hyphens in a string.

#include <stdio.h>
int main() {
    char str[100]; // Declare a character array to hold the string

    // Read a string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Use fgets to read the string including spaces

    // Replace spaces with hyphens
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            str[i] = '-'; // Replace space with hyphen
        }
    }

    // Print the modified string
    printf("String after replacing spaces with hyphens: %s", str);

    return 0;
}