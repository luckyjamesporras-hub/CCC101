#include <stdio.h>

int linearSearch(const int data[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (data[i] == target) {
            return i;     
        }
    }
    return -1;            
}
void bubbleSort(int data[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        for (int j = 0; j < n - 1 - pass; j++) {
            if (data[j] > data[j + 1]) {
                int temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}
int printArray(const int data[], int n){
    for(int i = 0; i < n; i++) {
        printf("%d", data[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");
}
void main(){
    int data[6] = {42, 15, 8, 23, 4, 16}; 
    int n = 6;
    int target;
    printf("Original:");
    printArray(data, 6);
    printf("Enter a number to search: ");
    scanf("%d", &target);
    int index = linearSearch(data, n, target);
    if(index != -1){
    printf("found: %i at INDEX  %d\n", target , index); //Found 23 at index 3
    }else{
        printf("%d not found\n", target);
    }
    bubbleSort(data, 6);
    printf("Sorted Data:");//Sorted: 4 8 15 16 23 42
    printArray(data, n);
}