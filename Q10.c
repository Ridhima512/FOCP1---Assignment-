#include <stdio.h>

int main() {
    int n, i, arr[100], count = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Students scoring 99 at positions: ");
    for (i = 0; i < n; i++) {
        if (arr[i] == 99) {
            printf("%d ", i);
            count++;
        }
    }

    printf("\nTotal students scored 99: %d", count);
    return 0;
}
