#include <stdio.h>

void initfunc(int* array, int size) {
    for (int i = 0; i < size; i++)
        array[i] = i;
}

int main() {
    int* arr = NULL;
    initfunc(arr, 10);
    return 0;
}
