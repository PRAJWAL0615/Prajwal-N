#include <stdio.h>

void check(int arr[], int size); // Function prototype

int main() {
    int arr[10], i;
    printf("Enter 10 array elements:\n");

    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    check(arr, 10); // Passing the whole array
    return 0;
}

void check(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0)
            printf("%d is even\n", arr[i]);
        else
            printf("%d is odd\n", arr[i]);
    }
}
