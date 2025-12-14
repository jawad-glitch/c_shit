#include <stdio.h>

int main()
{
    int age;
    printf("whats your age\n");
    scanf("%d", &age);  //ok so scanf basically will take user input and store it into 'age'
    printf("your age is: ", age);
}