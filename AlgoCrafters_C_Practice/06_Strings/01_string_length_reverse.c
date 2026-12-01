#include <stdio.h>
#include <string.h>
int main(void) {
    char name[100];
    printf("Enter your name: ");
    if (fgets(name, sizeof name, stdin) == NULL) return 1;
    name[strcspn(name, "\n")] = '\0';
    size_t length = strlen(name);
    printf("Name: %s\nLength: %zu\nReverse: ", name, length);
    for (size_t i = length; i > 0; --i) putchar(name[i - 1]);
    putchar('\n');
    return 0;
}
