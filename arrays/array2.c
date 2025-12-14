#include <stdio.h>

int main(){
    int n;
    printf("Enter the number of values to be stored the the array: ");
    scanf(" %d", &n);

    int arr[n];

    for (int i = 0; i < n; i++){
        printf("Enter the %d value\n", i+1);
        scanf(" %d", &arr[i]);
    }
    int max = arr[0];
    int min = arr[0];

    for (int i = 1; i < n; i++){
        if (arr[i] > max){
            max = arr[i];
        }
        if (arr[i] < min){
            min = arr[i];
        }
    }
    printf("\nMaximum element = %d\n", max);
    printf("\nMinimum element = %d\n", min);

    return 0;
}