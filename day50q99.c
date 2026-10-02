//Change the date format from dd/04/yyyy to dd-Apr-yyyy.

#include <stdio.h>
#include <string.h>

int main() {
    char date[11];
    int i;

    printf("Enter a date (dd/mm/yyyy): ");
    fgets(date, sizeof(date), stdin);

    // Print the day
    printf("%c%c", date[0], date[1]);

    // Print the month
    switch (date[3]) {
        case '0':
            switch (date[4]) {
                case '1': printf("-Jan"); break;
                case '2': printf("-Feb"); break;
                case '3': printf("-Mar"); break;
                case '4': printf("-Apr"); break;
                case '5': printf("-May"); break;
                case '6': printf("-Jun"); break;
                case '7': printf("-Jul"); break;
                case '8': printf("-Aug"); break;
                case '9': printf("-Sep"); break;
            }
            break;
        case '1':
            switch (date[4]) {
                case '0': printf("-Oct"); break;
                case '1': printf("-Nov"); break;
                case '2': printf("-Dec"); break;
            }
            break;
    }

    // Print the year
    printf("-%c%c%c%c", date[6], date[7], date[8], date[9]);

    return 0;
}