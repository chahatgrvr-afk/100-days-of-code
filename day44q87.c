//Q87: Count spaces, digits, and special characters in a string.

#include <stdio.h>
int main() {
    char str[100]; // Declare a character array to hold the string
    int spaceCount = 0, digitCount = 0, specialCharCount = 0; // Initialize counts

    // Read a string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Use fgets to read the string including spaces

    // Count spaces, digits, and special characters
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch == ' ') {
            spaceCount++; // Increment space count
        } else if (ch >= '0' && ch <= '9') {
            digitCount++; // Increment digit count
        } else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
            // Do nothing for alphabetic characters
        } else {
            specialCharCount++; // Increment special character count
        }
    }

    // Print the counts of spaces, digits, and special characters
    printf("The number of spaces in the string is: %d\n", spaceCount);
    printf("The number of digits in the string is: %d\n", digitCount);
    printf("The number of special characters in the string is: %d\n", specialCharCount);

    return 0;
}