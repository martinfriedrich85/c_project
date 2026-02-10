#include <stdio.h>
#include "functions.h"

int request_number(void)
{
    int number;

    printf("Please enter some number: ");
    scanf("%d", &number);
    //fgets(number, sizeof(number), stdin);

    printf("Fetched by function: %d\n", number);

    return number;
}
