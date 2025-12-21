#include <stdio.h>

/* Method 4: Using Pointers */
void swap_pointer(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b, choice;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nChoose swapping method:\n");
    printf("1. Using Temporary Variable\n");
    printf("2. Using Arithmetic Operators\n");
    printf("3. Using Bitwise XOR\n");
    printf("4. Using Pointers\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1: {   // Temporary variable
            int temp = a;
            a = b;
            b = temp;
            break;
        }

        case 2: {   // Arithmetic method
            a = a + b;
            b = a - b;
            a = a - b;
            break;
        }

        case 3: {   // XOR method
            a = a ^ b;
            b = a ^ b;
            a = a ^ b;
            break;
        }

        case 4: {   // Pointer method
            swap_pointer(&a, &b);
            break;
        }

        default:
            printf("Invalid choice\n");
            return 0;
    }

    printf("\nAfter swapping:\n");
    printf("a = %d\nb = %d\n", a, b);

    return 0;
}
