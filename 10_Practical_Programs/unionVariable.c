// Exp 22: Struct + enum + union to track the type of stored data
#include <stdio.h>

enum Type { INTEGER, FLOATING_POINT };

union Data {
    int integer;
    float floating_point;
};

struct Variable {
    enum Type type;
    union Data data;
};

int main() {
    struct Variable variable1, variable2;

    // Input for variable1 (integer)
    variable1.type = INTEGER;
    scanf("%d", &variable1.data.integer);

    // Clear the input buffer
    while (getchar() != '\n');

    // Input for variable2 (float)
    variable2.type = FLOATING_POINT;
    scanf("%f", &variable2.data.floating_point);

    // Print variable1
    if (variable1.type == INTEGER)
        printf("%d\n", variable1.data.integer);
    else
        printf("%.1f\n", variable1.data.floating_point);

    // Print variable2
    if (variable2.type == INTEGER)
        printf("%d\n", variable2.data.integer);
    else
        printf("%.1f\n", variable2.data.floating_point);

    return 0;
}
