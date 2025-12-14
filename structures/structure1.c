#include <stdio.h>

struct Student
    {
        int RollNo;
        char Name[100];
        int marks;
    };

int main(){
    /*
    int role_number[5] = {1,2,3,4,5};
    char name[5][50] = {"jawad", "wareesha", "uniba", "raheel", "hamdan"};
    float marks[5] = {55,66,77,88,99};

    for (int i = 0; i < 5; i++){
        printf("the role number is:'%d', the name is:'%s', marks are:'%f'\n", role_number[i], 
        name[i], marks[i]);
    }
    return 0;
    */

    //or we can also do it like this:

   struct Student s1 = {1, "Jawad", 99};
   struct Student s2 = {2, "Wareesha", 40};

   printf("RollNo is : %d, Name of this student is: %s, marks of this student are: %d\n",
     s1.RollNo, s1.Name, s1.marks);

     printf("RollNo is : %d, Name of this student is: %s, marks of this student are: %d",
     s2.RollNo, s2.Name, s2.marks);

     return 0;
}