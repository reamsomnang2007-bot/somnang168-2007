#include<stdio.h>
int main(){
    int A[2][2], B[2][2], C[2][2];
    printf("Enter A: \n");
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            scanf("%d", &A[i][j]);
        }
    }
    printf("Enter B: \n");
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            scanf("%d", &B[i][j]);
        }
    }
    // calculate c
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            C[i][j] = A[i][j] + B[i][j];
        }
    }
    // output c
    printf("C = A + B: \n");
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    
    



    return 0;
}