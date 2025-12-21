#include <stdio.h>

int main() {
    int n, arr[100], pos, val, i;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter position (0-front, middle, %d-end): ", n);
    scanf("%d", &pos);

    printf("Enter value: ");
    scanf("%d", &val);

    for (i = n; i > pos; i--)
        arr[i] = arr[i - 1];

    arr[pos] = val;
    n++;

    printf("Array after insertion:\n");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}
