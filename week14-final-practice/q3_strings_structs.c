#include <stdio.h>
#include <string.h>

// Define a structure to store a student's name and score
struct Student {
    char name[30];
    int score;
};

// Initialize a global array of 3 Student records
struct Student list[3] = {
    {"Ana Reyes", 88},
    {"Ben Cruz", 92},
    {"Carla Dizon", 79}
};

int main() {
    int i;
    int highest = 0; // Store index of the highest scorer, starting with index 0
    char searchName[30];
    
    // Print each student's name, character count, and score
    for (i = 0; i < 3; i++) {
        printf("%d. %s (%lu letters) - %d\n",
               i + 1, list[i].name,
               (unsigned long)strlen(list[i].name),
               list[i].score);
    }
    
    // Find the index of the student with the highest score
    for (i = 1; i < 3; i++) {
        if (list[i].score > list[highest].score) {
            highest = i;
        }
    }
    
    // Display the top scorer
    printf("Top scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);
           
    // Read a name from user input and remove the trailing newline character
    printf("Enter a name to search: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';
    
    // Search the list for a matching student name
    int found = 0;
    for (i = 0; i < 3; i++) {
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n",
                   list[i].name, list[i].score);
            found = 1; // Mark as found and exit the loop early
            break;
        }
    }    
    
    // Notify the user if no match was found
    if (found == 0) {
        printf("%s not found\n", searchName);
    }
    
    return 0; // End program successfully
}
