#include <stdio.h>

int main() {
    int n;
    printf("Enter size (n): ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d numbers from 0 to n (one missing): ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int sum = n * (n + 1) / 2;
    for (int i = 0; i < n; i++)
        sum -= arr[i];

    printf("Missing number = %d\n", sum);
    return 0;
}
