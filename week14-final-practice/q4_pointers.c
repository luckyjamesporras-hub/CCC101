#include <stdio.h>

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
void swapwrong(int a, int b){
    int temp = a;
    a = b;
    b = temp;
}
int main(){
    int x, y;
    printf("Enter two numbers: \n");
    scanf("%i %d", &x, &y);
    swapwrong(x, y);
    printf("Before: %i %d\n", x, y);
    swap(&x, &y);
    printf("After: %i %d\n", x, y);
    printf("Address of x: %p\n", (void *)&x);
    printf("Address of y: %p\n", (void *)&y);
}