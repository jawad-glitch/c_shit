#include <stdio.h>
#include <string.h>

int main(){
    char str1[20] = "Hellow, ";
    char str2[] = "World!!";

    strcat(str1, str2);
    printf("concatenated string is: %s\n", str1);

}