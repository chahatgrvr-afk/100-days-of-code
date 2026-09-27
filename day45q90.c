//Q90: Toggle case of each character in a string.

#include <stdio.h>
int main() {
    char str[100]; // Declare a character array to hold the string

    // Read a string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Use fgets to read the string including spaces

    // Toggle case of each character
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') { // Check if the character is lowercase
            str[i] = str[i] - ('a' - 'A'); // Convert to uppercase by subtracting the difference
        } else if (str[i] >= 'A' && str[i] <= 'Z') { // Check if the character is uppercase
            str[i] = str[i] + ('a' - 'A'); // Convert to lowercase by adding the difference
        }
    }

    // Print the modified string with toggled case
    printf("String after toggling case: %s", str);

    return 0;
}