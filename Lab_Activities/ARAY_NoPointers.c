#include "stdio.h"

int maximum(int porras[], int lj){
    int max = porras[0];
    for(int i = 0; i < lj; i++){
        if(porras[i] > max){
        max = porras[i];
    }
}
return max;
}
int minimum(int porras[], int lj){
    int min = porras[0];
    for(int i = 0; i < lj; i++){
        if(porras[i] < min){
        min = porras[i];
    }
}
return min;
}
void main (){
    int porras[10] = {1,2,3,4,5,6,7,8,9,10};
    printf("Max is %i\n", maximum(porras, 10));
    printf("Min is %i", minimum(porras, 10));
}