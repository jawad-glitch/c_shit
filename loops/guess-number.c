#include <stdio.h>

int main(){
    // int num = 1;
    // while (num != 10){
    //     printf("guess the number\n");
    //     scanf("%d", &num);
    // }
    // printf("congrats you have guessed the right number!!!");


// but in this kind of scenerio its better to use the while-do loop bcs the
// user itself will be assigning the value to the number instead of u 
// assigning the "int n=1"
// while-do loop:

int n;
do {
    printf("pls enter a number\n");
    scanf("%d", &n);
} while (n != 10 && n != 20);
printf("you guessed it right, congrats!!");
}