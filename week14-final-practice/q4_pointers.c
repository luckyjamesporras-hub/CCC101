#include <stdio.h>

// Swap two integers using pointers (pass-by-reference)
void swap(int *a, int *b){
    int temp = *a; // Store the value pointed to by a
    *a = *b;       // Copy the value at b into the location at a
    *b = temp;     // Copy the saved value into the location at b
}

// Attempt to swap using copies of values (pass-by-value; does not affect originals)
void swapwrong(int a, int b){
    int temp = a;
    a = b;
    b = temp;
}

int main(){
    int x, y;
    
    // Read two integers from user input
    printf("Enter two numbers: \n");
    scanf("%i %d", &x, &y);
    
    // Call swapwrong; x and y remain unchanged
    swapwrong(x, y);
    printf("Before: %i %d\n", x, y);
    
    // Pass memory addresses of x and y to swap their actual values
    swap(&x, &y);
    printf("After: %i %d\n", x, y);
    
    // Print the memory addresses of x and y
    printf("Address of x: %p\n", (void *)&x);
    printf("Address of y: %p\n", (void *)&y);
}
