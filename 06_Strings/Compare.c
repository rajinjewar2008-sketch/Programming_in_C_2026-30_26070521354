// Exp 16: strcmp() - compare two strings
#include <stdio.h>
#include <string.h>

int main() {
    char str1[100];
    char str2[100];
    int result;

    scanf("%99s", str1);
    scanf("%99s", str2);

    result = strcmp(str1, str2);

    if (result == 0)
        printf("equal\n");
    else if (result < 0)
        printf("%s is less than %s\n", str1, str2);
    else
        printf("%s is greater than %s\n", str1, str2);

    return 0;
}
