// Exp 23: Sort strings by length using an array of pointers
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_STRINGS 100
#define MAX_LENGTH  100

int main() {
    int n;
    char *strings[MAX_STRINGS];
    char inputString[MAX_LENGTH];

    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_STRINGS)
        return 0;

    for (int i = 0; i < n; i++) {
        scanf("%99s", inputString);
        strings[i] = (char *)malloc((strlen(inputString) + 1) * sizeof(char));
        strcpy(strings[i], inputString);
    }

    // Bubble sort on pointers by length (stable: equal lengths keep order)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strlen(strings[j]) > strlen(strings[j + 1])) {
                char *temp = strings[j];
                strings[j] = strings[j + 1];
                strings[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%s\n", strings[i]);
        free(strings[i]);
    }
    return 0;
}
