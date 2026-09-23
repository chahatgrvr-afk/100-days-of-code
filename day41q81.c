//Q81: Count characters in a string without using built-in length functions.

#include <stdio.h>
int main() {
    char str[100]; // Declare a character array to hold the string
    int count = 0; // Initialize count to 0

    // Read a string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Use fgets to read the string including spaces

    // Count characters until the null terminator is reached
    while (str[count] != '\0') {
        count++;
    }

    // Print the number of characters in the string
    printf("The number of characters in the string is: %d\n", count - 1); // Subtract 1 to exclude the newline character

    return 0;
}