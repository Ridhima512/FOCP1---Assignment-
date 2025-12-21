#include <stdio.h>

int main() {
    int n, i, arr[100];

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (i = 0; i < n; i++) {
        if ((i == 0 || arr[i] >= arr[i - 1]) &&
            (i == n - 1 || arr[i] >= arr[i + 1])) {
            printf("Peak element: %d at index %d", arr[i], i);
            break;
        }
    }
    return 0;
}
