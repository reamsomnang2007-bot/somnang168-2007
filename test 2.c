#include<stdio.h>
int main(){
    int num, largest, smallest, sum = 0;
    printf("Input 5 integers: \n");
    for(int i = 0; i < 5; i++){
        scanf("%d", &num);
        if(i == 0){
            largest = smallest = num;
        }
        else{

        if(num > largest){
            largest = num;
        }
        if(num < smallest){
            smallest = num;
        }
    }
    sum += num;
}
    printf("The sum: %d\n", sum);
    printf("The largest number: %d\n", largest);
    printf("The smallest number: %d\n", smallest);

    return 0;
}
