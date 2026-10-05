#include<stdio.h>
int main(){
    int arr[8];
    int searchArray;
    int found = 0;
    printf("Enter 8 integer into array: \n");
    for(int i = 0; i < 8; i++){
        scanf("%d", &arr[i]);
    }
    printf("The reverse of number: ");
    for(int i = 7; i >= 0; i--){
        printf("%d ", arr[i]);
    }
    printf("\nEnter number to search: ");scanf("%d", &searchArray);
    for(int i = 0; i < 8; i++){
        if(searchArray == arr[i]){
            printf("The number %d is at index %d\n", searchArray, i);
            found = 1;
        }
    }
    if(found != 1){
            printf("The number %d is not found!\n", searchArray);
    }

    return 0;
}