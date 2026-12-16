#include <stdio.h>
#define SIZE 6 // Define constant array size of 6

// Function to find and return the highest score
int Highest(int score[]){
    int High = score[0]; // Start by assuming the first score is the highest
    for(int i = 0; i < SIZE; i++){
        if(score[i] > High){
            High = score[i]; // Update High if a larger value is found
        }       
    }
    return High;
}

// Function to find and return the lowest score
int Lowest(int score[]){
    int Low = score[0]; // Start by assuming the first score is the lowest
    for(int i = 0; i < SIZE; i++){
        if(score[i] < Low){
            Low = score[i]; // Update Low if a smaller value is found
        }
    }
    return Low;
}

// Function to find and return the index of the highest score
int HighIndex(int score[]){
    int High = score[0];
    int index = -1; // Default index value
    for(int i = 0; i < SIZE; i++){
        if(score[i] > High){
            High = score[i]; // Update highest value
        }
        if(score[i] == High){
            index = i; // Save the index of the current highest score
        }
    }
    return index;
}

// Function to find and return the index of the lowest score
int LowIndex(int score[]){
    int Low = score[0];
    int index = -1; // Default index value
    for(int i = 0; i < SIZE; i++){
        if(score[i] < Low){
            Low = score[i]; // Update lowest value
        }
        if(score[i] == Low){
            index = i; // Save the index
        }
    }
    return index;
}

void main(){
    // Initialize array with 6 scores
    int score[SIZE] = {85,90,78,92,88,70};
    
    // Calculate sum and average of the scores
    double sum = score[0] + score[1] + score[2] + score[3] + score[4] + score[5]; 
    double average = sum / SIZE; 
    
    // Count how many scores are greater than or equal to the average
    int passed = 0;
    for(int i = 1; i < SIZE; i++){
        if(score[i] >= average){
            passed++;
        }
    }
    
    // Print the results
    printf("Sum: %.0f\n", sum);// sum = 503
    printf("Average: %.2f\n", average); // average = 83.83
    printf("High: %i and INDEX of %d\n", Highest(score), HighIndex(score));// high = 92, index = 3
    printf("Low: %i and INDEX of %d\n", Lowest(score), LowIndex(score));// low 70, index = 5
    printf("Scores above average: %d\n", passed);// should be 4
}
