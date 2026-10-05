#include<stdio.h>
int main(){
    int arr[10];
    int sum, even, odd;
    float avg;
    printf("Input 10 integer into the array: \n");
    for(int i = 0; i < 10; i++){
        scanf("%d", &arr[i]);
        if(arr[i] % 2 == 0){
            even++;
        }
        else{
            odd++;
        }
        sum += arr[i];
    }
    avg = sum / 10.00;
    printf("The sum of all element: %d\n", sum);
    printf("The average: %.2f\n", avg);
    printf("The number of even %d and odd %d\n", even, odd);
    
    return 0;
}
