#include <stdio.h>

int main() {
    int n, i, arr[100], found = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter scores:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (i = 0; i < n; i++) {
        if (arr[i] == 99) {
            found = i;
            break;
        }
    }

    if (found != -1)
        printf("First occurrence of 99 at index %d", found);
    else
        printf("99 not found");

    return 0;
}
