//Q86: Check if a string is a palindrome.

#include <stdio.h>
int main() {
    char str[100]; // Declare a character array to hold the string
    int length = 0; // Variable to store the length of the string
    int isPalindrome = 1; // Flag to check if the string is a palindrome

    // Read a string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Use fgets to read the string including spaces

    // Calculate the length of the string (excluding the newline character)
    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }

    // Check if the string is a palindrome
    for (int i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            isPalindrome = 0; // Set flag to false if characters don't match
            break;
        }
    }

    // Print the result
    if (isPalindrome) {
        printf("The string is a palindrome.\n");
    } else {
        printf("The string is not a palindrome.\n");
    }

    return 0;
}