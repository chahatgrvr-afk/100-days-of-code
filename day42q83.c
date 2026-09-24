//Q83: Count vowels and consonants in a string.

#include <stdio.h>
int main() {
    char str[100]; // Declare a character array to hold the string
    int vowelsCount = 0, consonantsCount = 0; // Initialize counts

    // Read a string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Use fgets to read the string including spaces

    // Count vowels and consonants
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) { // Check if it's an alphabet
            ch = (ch >= 'A' && ch <= 'Z') ? ch + 32 : ch; // Convert to lowercase for uniformity
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowelsCount++; // Increment vowel count
            } else {
                consonantsCount++; // Increment consonant count
            }
        }
    }

    // Print the counts of vowels and consonants
    printf("The number of vowels in the string is: %d\n", vowelsCount);
    printf("The number of consonants in the string is: %d\n", consonantsCount);

    return 0;
}