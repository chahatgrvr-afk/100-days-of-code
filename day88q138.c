//Print all enum names and integer values using a loop.

#include <stdio.h>
enum Colors {
    RED,
    GREEN,
    BLUE,
    YELLOW,
    ORANGE
}; 

int main() {
    for (int color = RED; color <= ORANGE; color++) {
        printf("Color %d: %s\n", color, (color == RED) ? "RED" : (color == GREEN) ? "GREEN" : (color == BLUE) ? "BLUE" : (color == YELLOW) ? "YELLOW" : "ORANGE");
    }
    return 0;
}