
 
AIM: Sorting array of elements using bubble sort 
#include <stdio.h>

int main() {
    int a[5] = {64, 34, 25, 12, 22};
    int n = 5, i, j, temp;

    // Bubble Sort logic
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                // Swap elements
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
