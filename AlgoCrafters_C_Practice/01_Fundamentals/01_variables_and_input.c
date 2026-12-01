#include <stdio.h>
int main(void) {
    int age;
    float average;
    printf("Enter age and average: ");
    if (scanf("%d %f", &age, &average) != 2) return 1;
    printf("Age: %d\nAverage: %.2f\n", age, average);
    return 0;
}
