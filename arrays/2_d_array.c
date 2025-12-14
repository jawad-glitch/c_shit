#include <stdio.h>

int main(){
    int marks[2][3]; //2 is the number of students and 3 is number of subjects
                    //We can also see this as 2 being rows and 3 being columns (which is true)
    for (int row = 0; row < 2; row++){
        for (int col = 0; col < 3; col++){
            printf("Student %d, Enter the marks for subject %d\n", row+1, col+1);
            scanf(" %d", &marks[row][col]);
        }
    }
    for (int row = 0; row < 2; row++){
        for (int col = 0; col < 3; col++){
            printf("\n\nStudent %d, Subject %d Marks: %d\n", row + 1, col + 1, marks[row][col]);
        }
    }
}