#include <stdio.h>
int sum(int a, int b) { return a + b; }
int main(void) {
    int a, b;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) return 1;
    printf("Sum = %d\n", sum(a, b));
    return 0;
}
