//Reverse each word in a sentence without changing the word order.

#include <stdio.h>
#include <string.h>

int main() {
    char sentence[1000];
    char word[100];
    int i, j = 0;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    for (i = 0; sentence[i] != '\0'; i++) {
        if (sentence[i] == ' ' || sentence[i] == '\n') {
            word[j] = '\0';
            strrev(word);
            printf("%s ", word);
            j = 0;
        } else {
            word[j++] = sentence[i];
        }
    }

    return 0;
}