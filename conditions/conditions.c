#include <stdio.h>

int main()
{
    int age;
    char has_ID;
    printf("Welcome to EDI\nEnter your age: ");
    scanf("%d", &age);
    printf("Do u have an Emirates ID?? Y/N\n");
    scanf(" %c", &has_ID);

    // if (has_ID == 'y'){
    //     if ( age < 18){
    //     printf("you are too young for a license\n");
    //     } else if(age >= 70){
    //         printf("Sorry you are above 70, and can no longer apply\n");
    //     } else{
    //         printf("you are eligible for the license\n");
    //     }
    // } else{
    //     printf("you need to acquire an emirates ID");
    // }
    // or we can make a better code which is smaller:
    if (has_ID == 'y' && age >= 18 && age <= 70){
        printf("you are eligible for the driving license.");
    } else{
        printf ("you do not meet the requirements.");
    }

    return 0;
}