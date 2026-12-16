#include <stdio.h>

// Search for target value in the array and return its index (or -1 if not found)
int linearSearch(const int data[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (data[i] == target) {
            return i;     // Return index immediately when target is found
        }
    }
    return -1;            // Return -1 if target is not in the array
}

// Sort the array in ascending order using Bubble Sort
void bubbleSort(int data[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        for (int j = 0; j < n - 1 - pass; j++) {
            // Swap adjacent elements if they are in the wrong order
            if (data[j] > data[j + 1]) {
                int temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}

// Print all elements of the array separated by spaces
int printArray(const int data[], int n){
    for(int i = 0; i < n; i++) {
        printf("%d", data[i]);
        if (i < n - 1) {
            printf(" "); // Add space between elements, except after the last one
        }
    }
    printf("\n");
}

void main(){
    // Initialize array, its size, and search variable
    int data[6] = {42, 15, 8, 23, 4, 16}; 
    int n = 6;
    int target;
    
    // Display the original unsorted array
    printf("Original:");
    printArray(data, 6);
    
    // Prompt user for a number to search
    printf("Enter a number to search: ");
    scanf("%d", &target);
    
    // Search for the target and print whether it was found
    int index = linearSearch(data, n, target);
    if(index != -1){
        printf("found: %i at INDEX  %d\n", target , index); //Found 23 at index 3
    }else{
        printf("%d not found\n", target);
    }
    
    // Sort the array and display the sorted result
    bubbleSort(data, 6);
    printf("Sorted Data:");//Sorted: 4 8 15 16 23 42
    printArray(data, n);
}
