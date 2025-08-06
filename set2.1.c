#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr = NULL;  // Initialize pointer to NULL to avoid wild pointer
    int n, i;
    float sum = 0, average;

    // Step 1: Ask user for size (n)
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Step 2: Dynamically allocate memory using malloc()
    arr = (int*) malloc(n * sizeof(int));  // allocate memory for n integers

    // Check for malloc failure
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Step 3: Read n integers
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];  // Step 4: Add to sum while reading
    }

    // Step 4 (continued): Compute average
    average = sum / n;

    // Step 5: Print average
    printf("Average = %.2f\n", average);

    // Step 6: Free memory to avoid memory leak
    free(arr);  

    // Prevent dangling pointer access
    arr = NULL;

    return 0;
}
