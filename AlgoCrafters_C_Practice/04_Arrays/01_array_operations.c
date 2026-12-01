#include <stdio.h>
int main(void) {
    int numbers[5], sum = 0, max;
    printf("Enter 5 integers:\n");
    for (int i = 0; i < 5; ++i) {
        printf("Number %d: ", i + 1);
        if (scanf("%d", &numbers[i]) != 1) return 1;
        sum += numbers[i];
    }
    max = numbers[0];
    for (int i = 1; i < 5; ++i)
        if (numbers[i] > max) max = numbers[i];
    printf("Sum = %d\nLargest = %d\nReverse: ", sum, max);
    for (int i = 4; i >= 0; --i) printf("%d ", numbers[i]);
    putchar('\n');
    return 0;
}
