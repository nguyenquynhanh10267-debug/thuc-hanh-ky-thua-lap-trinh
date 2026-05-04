#include <stdio.h>

int main() {
    int a, b;
    int *p, *q;

    printf("Dia chi cua a: %p\n", (void*)&a);
    printf("Dia chi cua b: %p\n", (void*)&b);
    printf("Dia chi cua p: %p\n", (void*)&p);
    printf("Dia chi cua q: %p\n", (void*)&q);

    return 0;
}