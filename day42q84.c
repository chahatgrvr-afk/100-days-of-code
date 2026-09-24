//Q84: Convert a lowercase string to uppercase without using built-in functions.

#include <stdio.h>
int main() {
    char str[100]; // Declare a character array to hold the string

    // Read a lowercase string from the user
    printf("Enter a lowercase string: ");
    fgets(str, sizeof(str), stdin); // Use fgets to read the string including spaces

    // Convert each character to uppercase
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') { // Check if the character is lowercase
            str[i] = str[i] - ('a' - 'A'); // Convert to uppercase by subtracting the difference
        }
    }

    // Print the converted uppercase string
    printf("The uppercase string is: %s", str);

    return 0;
}