#include "stdio.h"

int minMax(const int porras[], int lj, int *min, int *max){
    *min = porras[0];
    *max = porras[0];
    for(int i = 1; i < lj; i++){
        if(porras[i] < *min){
            *min = porras[i];
        }
        if(porras[i] > *max){
            *max = porras[i];
        }
    }
}

int main(){
    int porras[10] = {1,2,3,4,5,6,7,8,9,10};
    int min , max;
    minMax(porras, 10, &min, &max );
    printf("Max is %d\n", max);
    printf("Min is %d\n", min);
    return 0;
}