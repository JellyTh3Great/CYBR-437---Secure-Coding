#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int x = 256;
    int a[4] = {16, 32, 64, 128};
    double d = 512;
    int *b = (int *)calloc(32, sizeof(int));
    int *c = malloc(32);
    int i = 1024;

    printf("&x = %p\n a = %p\n&d = %p\n", &x, a, &d);
    printf("&b = %p\n&c = %p\n&i = %p\n\n", &b, &c, &i);
    printf("b = %p, c = %p\n", b, c);

    printf("\n");
    free(b);

    return 0;
}
