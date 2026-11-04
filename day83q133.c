//Create an enum for months and print how many days each month has.

#include <stdio.h>
enum Months {
    JANUARY = 31,
    FEBRUARY = 28,
    MARCH = 31,
    APRIL = 30,
    MAY = 31,
    JUNE = 30,
    JULY = 31,
    AUGUST = 31,
    SEPTEMBER = 30,
    OCTOBER = 31,
    NOVEMBER = 30,
    DECEMBER = 31
};

int main() {
    for (int month = JANUARY; month <= DECEMBER; month++) {
        switch (month) {
            case JANUARY:
                printf("January has %d days.\n", JANUARY);
                break;
            case FEBRUARY:
                printf("February has %d days.\n", FEBRUARY);
                break;
            case MARCH:
                printf("March has %d days.\n", MARCH);
                break;
            case APRIL:
                printf("April has %d days.\n", APRIL);
                break;
            case MAY:
                printf("May has %d days.\n", MAY);
                break;
            case JUNE:
                printf("June has %d days.\n", JUNE);
                break;
            case JULY:
                printf("July has %d days.\n", JULY);
                break;
            case AUGUST:
                printf("August has %d days.\n", AUGUST);
                break;
            case SEPTEMBER:
                printf("September has %d days.\n", SEPTEMBER);
                break;
            case OCTOBER:
                printf("October has %d days.\n", OCTOBER);
                break;
            case NOVEMBER:
                printf("November has %d days.\n", NOVEMBER);
                break;
            case DECEMBER:
                printf("December has %d days.\n", DECEMBER);
                break;
        }
    }
    return 0;
}