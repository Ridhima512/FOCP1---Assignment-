#include <stdio.h>

int main() {
    int a, b, hcf;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    while (b != 0) {
        hcf = b;
        b = a % b;
        a = hcf;
    }

    printf("HCF = %d", a);
    return 0;
}
