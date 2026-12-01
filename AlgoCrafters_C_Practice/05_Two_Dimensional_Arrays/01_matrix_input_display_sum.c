#include <stdio.h>
int main(void) {
    int a[3][3], sum = 0;
    printf("Enter 9 integers:\n");
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j) {
            printf("Element [%d][%d]: ", i, j);
            if (scanf("%d", &a[i][j]) != 1) return 1;
            sum += a[i][j];
        }
    printf("Matrix:\n");
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) printf("%d\t", a[i][j]);
        putchar('\n');
    }
    printf("Sum of all elements = %d\n", sum);
    return 0;
}
