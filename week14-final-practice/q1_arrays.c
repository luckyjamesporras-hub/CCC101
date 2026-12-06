#include <stdio.h>
#define SIZE 6

int Highest(int score[]){
    int High = score[0];
    for(int i = 0; i < SIZE; i++){
        if(score[i] > High){
        High = score[i];
        }       
    }
    return High;
}
int Lowest(int score[]){
    int Low = score[0];
    for(int i = 0; i < SIZE; i++){
        if(score[i] < Low){
        Low = score[i];
        }
    }
    return Low;
}
int HighIndex(int score[]){
    int High = score[0];
    int index = -1;
    for(int i = 0; i < SIZE; i++){
        if(score[i] > High){
        High = score[i];
        }
        if(score[i] == High){
            index = i;
        }
    }
    return index;
}
int LowIndex(int score[]){
    int Low = score[0];
    int index = -1;
    for(int i = 0; i < SIZE; i++){
        if(score[i] < Low){
        Low = score[i];
        }
        if(score[i] = Low){
            index = i;
        }
    }
    return index;
}
void main(){
    int score[SIZE] = {85,90,78,92,88,70};
    double sum = score[0] + score[1] + score[2] + score[3] + score[4] + score[5]; 
    double average = sum / SIZE; 
    int passed = 0;
    for(int i = 1; i <= SIZE; i++){
        if(score[i] >= average){
            passed++;
        }
    }
    printf("Sum: %.0f\n", sum);// sum = 503
    printf("Average: %.2f\n", average); // average = 83.83
    printf("High: %i and INDEX of %d\n", Highest(score), HighIndex(score));// high = 92, index = 3
    printf("Low: %i and INDEX of %d\n", Lowest(score), LowIndex(score));// low 70, index = 5
    printf("Scores above average: %d\n", passed);// should be 4
}
/*
Enter 6 scores: 85 90 78 92 88 70
Sum: 503
Average: 83.83
Highest: 92 at index 3
Lowest: 70 at index 5
Scores above average: 4
*/