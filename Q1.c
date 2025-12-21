#include <stdio.h>
#include <math.h>

int main() {
    int num, original, digit, sum = 0, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // count digits
    int temp = num;
    while (temp != 0) {
        count++;
        temp /= 10;
    }

    // calculate Armstrong sum
    temp = num;
    while (temp != 0) {
        digit = temp % 10;
        sum += pow(digit, count);
        temp /= 10;
    }

    if (sum == original)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}
