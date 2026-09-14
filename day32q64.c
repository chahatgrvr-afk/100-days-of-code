//Q64: Find the digit that occurs the most times in an integer number.

#include <stdio.h>
int main() {
    int number, digitCount[10] = {0}; // Array to count occurrences of each digit (0-9)

    printf("Enter an integer number: ");
    scanf("%d", &number);

    // Count occurrences of each digit
    while (number != 0) {
        int digit = number % 10; // Get the last digit
        digitCount[digit]++;     // Increment the count for this digit
        number /= 10;            // Remove the last digit
    }

    // Find the digit with the maximum occurrences
    int maxCount = 0, mostFrequentDigit = -1;
    for (int i = 0; i < 10; i++) {
        if (digitCount[i] > maxCount) {
            maxCount = digitCount[i];
            mostFrequentDigit = i;
        }
    }

    // Display the result
    if (mostFrequentDigit != -1) {
        printf("The digit that occurs the most times is: %d (occurs %d times)\n", mostFrequentDigit, maxCount);
    } else {
        printf("No digits found in the input number.\n");
    }

    return 0;
}