#include <stdio.h>
void counter(void) {
    static int count = 0; /* Initialized once; retains its value */
    ++count;
    printf("Function called %d time(s)\n", count);
}
int main(void) { counter(); counter(); counter(); counter(); return 0; }
