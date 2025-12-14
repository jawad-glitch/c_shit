#include <stdio.h>

int main(){
    float price[10], final_price[10], discount, total=0;

    for (int i = 0; i<10; i++){
        printf("enter the price of your product: %d\n", i+1);
        scanf("%f", &price[i]);
    }

    for (int i = 0; i<10; i++){
        if (price[i] <= 1000){
            discount = price[i] * 0.15;
        }
        else if(price[i]<=5000){
            discount = price[i] * 0.25;
        }
        else{
            discount = price[i] * 0.40;
        }
        final_price[i] = price[i] - discount;

        total += final_price[i];
    }
    for (int i = 0; i < 10; i++) 
    {
        printf("price before discoun: %d, and prices after discount: ", price[i], final_price[i]);
    }
    printf("\nTotal amount: %.2f\n", total);

    return 0;
 
}