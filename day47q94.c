//Find the longest word in a sentence.

#include <stdio.h>
#include <string.h>

int main() {
    char sentence[1000];
    char longestWord[100] = "";
    char currentWord[100] = "";
    int i, j = 0;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    for (i = 0; sentence[i] != '\0'; i++) {
        if (sentence[i] == ' ' || sentence[i] == '\n') {
            currentWord[j] = '\0';
            if (strlen(currentWord) > strlen(longestWord)) {
                strcpy(longestWord, currentWord);
            }
            j = 0;
        } else {
            currentWord[j++] = sentence[i];
        }
    }

    printf("Longest word: %s\n", longestWord);
    return 0;
}