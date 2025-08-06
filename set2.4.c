
/*4.	Find the Largest Element in a Dynamically Allocated Array
Write a C program that:
1.	Asks the user for the number of elements.
2.	Dynamically allocates memory to store these elements (integers).
3.	Accepts n integers from the user.
4.	Finds and displays the largest element.
5.	Ensures safe and efficient memory usage by preventing:
o	Wild pointers
o	Dangling pointers
o	Memory leaks*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr = NULL; // Avoid wild pointer
    int n , max = 0 ;

    // Step 1: Ask user for number of elements
 printf("Enter the number of elements \n ");
     scanf("%d",&n);
    // Step 2: Allocate memory using malloc
   arr = (int*)malloc(n * sizeof(int));
    // Step 3: Check for malloc failure

   if(arr==NULL){
    printf("unsuccesful memory allocation \n");
    return 1;
   }
    // Step 4: Read elements
       printf("enter integers");
    for(int i = 0 ; i<n ; i++){
        scanf("%d", &arr[i]);
    }
    // Step 5: Find maximum element
     for(int i = 0 ; i<n ; i++){
        
        if(max<arr[i]){
            max = arr[i];
        }
     }
    // Step 6: Print maximum element
       printf(" largest element in this is %d",max);
    // Step 7: Free memory and set pointer to NULL
            free(arr);
          arr=NULL;
    return 0;
}
