	
/*3.	Store and Display Marks for User-Defined Number of Students.
 Write a C program that:
1.	Asks the user for the number of students in a class.
2.	Dynamically allocates memory to store the marks (integers) for each student.
3.	Accepts the marks from the user.
4.	Displays all the entered marks.
5.	Ensures safe and efficient memory usage by preventing:
o	Wild pointers
o	Dangling pointers
o	Memory leaks
*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *marks = NULL; // Avoid wild pointer
    int n;

    // Step 1: Ask user for number of students
     printf("Enter the number of students \n ");
     scanf("%d",&n);
    // Step 2: Allocate memory using malloc()
   marks = (int*)malloc(n * sizeof(int));
    // Step 3: Check if memory allocation is successful
    if(marks==NULL){
        printf("memory allocation unsuccessfull");
        return 1;
    }
    // Step 4: Read marks
    printf("enter marks of students");
    for(int i = 0 ; i<n ; i++){
        scanf("%d", &marks[i]);
    }
    // Step 5: Display marks
    for(int i = 0 ; i<n ; i++){
        printf("%d" , marks[i]);
    }
    // Step 6: Free memory
  free(marks);
    // Step 7: Set pointer to NULL to avoid dangling pointer
marks=NULL;
    return 0;
}
