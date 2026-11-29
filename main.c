#include <stdio.h>

int main(void)
{
    unsigned int value;
    int positions;

    printf("Enter an integer and shift count (0-31): ");
    if (scanf("%u %d", &value, &positions) != 2 ||
        positions < 0 || positions >= 32) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Result after right shift: %u\n", value >> positions);

    return 0;
}