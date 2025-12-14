#include <stdio.h>

int main(){
    /*switch is actually like 'if' condition but its more about what specific values
    instaed of traditional 'if' conditions where we do "if somth is greater or smaller or 
    equal to smth then do that" but in switch its more like "if its n then do m, if its x then
    do y, if its a then do b"

    SO BASICALLY ITS LIKE AN MCQ(MULTIPLE CHOICE QUESTION)
    where u are given a question and u have to answer it according to the choices
    that are available.
    */

    char day;
    printf("pls enter a day between (a-f): ");
    scanf("%c", &day);

    switch (day){
        case 'a':
            printf("Today is Monday");
            break; //so that it breaks and doesnt print all the cases
        case 'b':
            printf("Today is Tuesday");
            break;
        case 'c':
            printf("Today is Wednesday");
            break;
        case 'd':
            printf("Today is Thursday");
            break;
        case 'e':
            printf("Today is Friday");
            break;
        case 'f':
            printf("Today is Saturday");
            break;
        // case 7:
        //     printf("Today is Sunday");
        //     break;
        // default: //for someone enters a value which is not 1-7 (so its like an 'else' statement)
        //     printf("Sorry the value u have given is invalid..");
        //     break;
    }
}