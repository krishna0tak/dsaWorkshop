/*2.	Write a C program that:

•	Accepts the size of an array n from the user.

•	Dynamically allocates memory for n integers.
•	Reads n integers into the array.
•	Asks the user to enter one more number.
•	Resizes the array to hold n+1 elements using realloc().
•	Adds the new number at the end.
•	Displays the entire array after resizing.
•	Ensures the program avoids:
o	 Wild pointers
o	 Dangling pointers
o	 Memory leaks
*/

 
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int *arr = NULL; // Avoid wild pointer

    // Step 1: Ask user for size n
    printf("enter the size for array :");
    scanf("%d",&n);

    // Step 2: Allocate memory using malloc
   arr = (int*)malloc(n*sizeof(int));
    // Step 3: Read n numbers
     printf("enter numbers in array");
     for(int i = 0 ; i<n ; i++){
           scanf("%d",&arr[i]);
     }
     
    // Step 4: Ask for one more number
    printf("to increase one more element enter one more num. ");
    
    // Step 5: Resize memory using realloc

    int *temp = realloc(arr, (n + 1) * sizeof(int));
    if (temp == NULL) {
        printf("Memory reallocation failed.\n");
        free(arr);        // prevent memory leak if realloc fails
        return 1;
    }
   arr = temp ; 
    // Step 6: Add new element
scanf("%d",&arr[n]);
    // Step 7: Print all elements
  for(int i = 0 ; i<=n ; i++){
    printf("%d",arr[i]);
  }
    // Step 8: Free memory and set pointer to NULL
   free(arr);
   arr= NULL;
    return 0;
}


