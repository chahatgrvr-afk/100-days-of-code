//Print initials of a name with the surname displayed in full.

#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int i, j;

    printf("Enter a name: ");
    fgets(name, sizeof(name), stdin);

    printf("Initials: %c", name[0]);

    for (i = 0; name[i] != '\0'; i++) {
        if (name[i] == ' ') {
            printf("%c", name[i + 1]);
        }
    }

    printf(" ");

    for (i = strlen(name) - 2; i >= 0; i--) {
        if (name[i] == ' ') {
            for (j = i + 1; name[j] != '\0'; j++) {
                printf("%c", name[j]);
            }
            break;
        }
    }

    printf("\n");
    return 0;
}