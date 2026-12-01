#include <stdio.h>
#include <string.h>
int main(void) {
    char first[200], second[100], copy[100];
    printf("Enter first string: ");
    if (!fgets(first, sizeof first, stdin)) return 1;
    first[strcspn(first, "\n")] = '\0';
    printf("Length = %zu\n", strlen(first));
    strcpy(copy, first);
    printf("Copied string = %s\n", copy);
    printf("Enter second string: ");
    if (!fgets(second, sizeof second, stdin)) return 1;
    second[strcspn(second, "\n")] = '\0';
    strcat(first, " ");
    strcat(first, second);
    printf("Concatenated = %s\n", first);
    int result = strcmp(copy, second);
    if (result == 0) puts("The strings are equal.");
    else if (result < 0) puts("First string is lexicographically smaller.");
    else puts("First string is lexicographically greater.");
    return 0;
}
