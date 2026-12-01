#include <stdio.h>
int maximum(int a, int b) { return a > b ? a : b; }
int main(void) {
    int a, b;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) return 1;
    printf("Maximum = %d\n", maximum(a, b));
    return 0;
}
