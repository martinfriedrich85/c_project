#include <stdio.h>
#include "functions.h"

void printLine (const char *line) {
    printf("%s\n", line);
}

int main() {
    printLine("Hello, Martin!");

    int number = request_number();
    printf("You entered: %d\n", number);

    if (number > 10) {
        printLine("The number is greater than 10.");
    } else if (number < 10) {
        printLine("The number is less than 10.");
    } else {
        printLine("The number is exactly 10.");
    }

    return 0;
}
