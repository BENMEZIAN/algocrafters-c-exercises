#include <stdio.h>

void findMinMax(int *ptr, int size, int *min, int *max);

int main() {

    int numbers[] = {15, 8, 42, 3, 27, 19};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    int min, max;

    findMinMax(numbers, size, &min, &max);

    printf("Minimum value: %d\n", min);
    printf("Maximum value: %d\n", max);

    return 0;
}


void findMinMax(int *ptr, int size, int *min, int *max) {

    *min = *ptr;
    *max = *ptr;

    for (int i = 1; i < size; i++) {

        ptr++;

        if (*ptr < *min) {
            *min = *ptr;
        }

        if (*ptr > *max) {
            *max = *ptr;
        }
    }
}