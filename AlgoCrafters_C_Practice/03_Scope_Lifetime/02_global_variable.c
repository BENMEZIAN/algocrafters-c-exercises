#include <stdio.h>
int number = 20; /* File-scope global variable */
void display(void) { printf("Display: %d\n", number); }
void increase(void) { number += 10; printf("Increase: %d\n", number); }
int main(void) { display(); increase(); display(); return 0; }
