#include <stdio.h>

int main(){
    int usage;
    printf("how much is your water usage??:\n");
    scanf("%d", &usage);

    if (usage <= 100){
        printf("your water usage is very efficient!!!");
    } else {
        printf("water usage is too much...");
    }
return 0;
}