#include <stdio.h>

void stack_growth (int depth) {

    int var;

    printf("Depth = %d, Address of var = %p\n", depth, &var);

    if (depth < 5) {
        stack_growth(depth + 1);
    }
}

int main() {
    stack_growth(0);
    return 0;
}
