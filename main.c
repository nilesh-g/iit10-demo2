#include <stdio.h>
#include "arith.h"

int main() {
    int n1, n2, res;
    printf("Hi, Interns!\n");
    printf("enter two numbers: ");
    scanf("%d%d", &n1, &n2);
    res = add(n1, n2);
    printf("add result: %d\n", res);
    res = subtract(n1, n2);
    printf("subtract result: %d\n", res);
    return 0;
}
