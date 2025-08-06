/*5.	Delete an Element from a Dynamically Allocated Array. 

Write a C program that:
•	Asks the user to enter the number of elements (n) and allocates memory dynamically.
•	Accepts n integers from the user.
•	Asks the user to enter a position to delete (0-based index).
•	Deletes the element at the specified position by shifting all elements to the left.
•	Resizes the array using realloc() to hold n-1 elements.
•	Displays the updated array.
•	Ensures the program avoids:
•	Wild pointers
•	Dangling pointers
•	Memory leaks*/


#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr = NULL;
    int n,pos;

    // Step 1: Input size
     printf("Enter the number of elements \n ");
     scanf("%d",&n);
    // Step 2: Allocate memory using malloc()
    arr = (int*)malloc(n*sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Step 3: Input elements
        printf("enter integers");
    for(int i = 0 ; i<n ; i++){
        scanf("%d", &arr[i]);
    }

    // Step 4: Ask position to delete
    printf("Enter position to delete (0 to %d): ", n - 1);
    scanf("%d", &pos);

    // Validate position
    if (pos < 0 || pos >= n) {
        printf("Invalid position!\n");
        free(arr);
        return 1;
    }

    // Step 5: Shift elements left
    for (int i = pos; i < n - 1; i++) {
// Shift elements
     arr[i] = arr[i+1];
    }

    // Step 6: Resize memory
    //use realloc to resize memory
    int *temp = realloc(arr,n-1);
    if (temp == NULL && n > 1) { 
        printf("Memory reallocation failed!\n");
        free(arr);
        return 1;
    }

    arr = temp;
    n--;  // Updated size

    // Step 7: Display updated array
    printf("Updated array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Step 8: Clean up
    free(arr);
    arr = NULL;

    return 0;
}


