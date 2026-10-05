#include<stdio.h>
int main(){
    int marks[4][3] = {
        {89, 76, 80},
        {90, 86, 70},
        {67, 99, 89},
        {78, 95, 59}
    };
    int total = 0;
    printf("Student marks: \n");
    for(int i = 0; i < 4; i++){
        printf("Student#%d :", i + 1);
        for(int j = 0; j < 3; j++){
            printf(" %d ", marks[i][j]);
        }
        printf("\n");
    }
    printf("Student total: \n");
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 3; j++){
            total += marks[i][j];
        }
        printf("Student#%d : %d\n", i + 1, total);
    }
    


    return 0;
}