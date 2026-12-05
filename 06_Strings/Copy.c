// Exp 15: strcpy() - copy a string
#include <stdio.h>
#include <string.h>

int main() {
    char src[100];
    char dest[100];

    scanf("%99[^\n]", src);
    strcpy(dest, src);

    printf("%s\n", dest);
    return 0;
}
