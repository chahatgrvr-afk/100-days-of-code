//Q85: Reverse a string.

#include <stdio.h>
int main() {
    char str[100]; // Declare a character array to hold the string
    int length = 0; // Variable to store the length of the string

    // Read a string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Use fgets to read the string including spaces

    // Calculate the length of the string (excluding the newline character)
    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }

    // Reverse the string in place
    for (int i = 0; i < length / 2; i++) {
        char temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }

    // Print the reversed string
    printf("Reversed string: %s", str);

    return 0;
}