#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    printf("1.Binary to Decimal\n2.Decimal to Binary\n");
    scanf("%d", &choice);

    if (choice == 1) {
        int bin, dec = 0, i = 0;
        scanf("%d", &bin);
        while (bin != 0) {
            dec += (bin % 10) * pow(2, i++);
            bin /= 10;
        }
        printf("Decimal = %d", dec);
    } 
    else {
        int num, bin[20], i = 0;
        scanf("%d", &num);
        while (num > 0) {
            bin[i++] = num % 2;
            num /= 2;
        }
        for (int j = i - 1; j >= 0; j--)
            printf("%d", bin[j]);
    }
    return 0;
}
