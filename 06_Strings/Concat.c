// Exp 14: strcat() - concatenate two strings
#include <stdio.h>
#include <string.h>

int main() {
    char str1[200];   // large enough to hold both strings (99 + 99 + '\0')
    char str2[100];

    scanf("%99s", str1);
    scanf("%99s", str2);

    strcat(str1, str2);

    printf("%s\n", str1);
    return 0;
}
