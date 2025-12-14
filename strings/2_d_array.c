#include<stdio.h>
#include<string.h>

int main(){
    char names[4][20] = {"Muhammad", "Jawad", "Raheel"};

    for (int i = 0; i < 4; i++){
        puts(names[i]);
    }
}