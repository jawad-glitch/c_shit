#include <stdio.h>
#include <string.h>

int main(){
    char name[50];
    printf("pls enter you full name: ");
    fgets(name, 50, stdin);  // the reasn we do not use scanf() here is bcs it cannot store empty spaces

    int size = strlen(name); //strlen() is a function that calculates the size of an array
    printf("The size of the array is '%d'", size);
}