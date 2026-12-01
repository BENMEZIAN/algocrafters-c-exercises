#include <stdio.h>
void display(void) {
    int number = 10; /* Local to display */
    printf("Number = %d\n", number);
}
int main(void) { display(); return 0; }
