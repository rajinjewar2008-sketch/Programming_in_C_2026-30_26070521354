// Storage classes in C: auto, static, extern, register
#include <stdio.h>

int globalCounter = 100;          // global variable (extern-visible)

void counterDemo() {
    int autoVar = 0;              // auto: re-created on every call
    static int staticVar = 0;     // static: keeps its value between calls

    autoVar++;
    staticVar++;
    printf("auto = %d, static = %d\n", autoVar, staticVar);
}

int main() {
    extern int globalCounter;     // refers to the global defined above
    register int i;               // hint: keep in a CPU register

    for (i = 1; i <= 3; i++) {
        printf("Call %d: ", i);
        counterDemo();
    }
    printf("globalCounter = %d\n", globalCounter);
    return 0;
}
