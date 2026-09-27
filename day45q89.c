//Q89: Count frequency of a given character in a string.

#include <stdio.h>
int main() {
    char str[100]; // Declare a character array to hold the string
    char targetChar; // Variable to hold the character whose frequency is to be counted
    int frequency = 0; // Initialize frequency count

    // Read a string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Use fgets to read the string including spaces

    // Read the character whose frequency is to be counted
    printf("Enter the character to count its frequency: ");
    scanf("%c", &targetChar);

    // Count the frequency of the target character in the string
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == targetChar) {
            frequency++; // Increment frequency count if character matches
        }
    }

    // Print the frequency of the target character
    printf("The character '%c' occurs %d times in the string.\n", targetChar, frequency);

    return 0;
}