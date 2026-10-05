#include<stdio.h>
int main(){
    int arr[3][4] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12}
  };
  int transpose[4][3];
  printf("Original matrix 3x4: \n");
  for(int i = 0; i < 3; i++){
    for(int j = 0; j < 4; j++){
      printf("%d ", arr[i][j]);
    }
    printf("\n");
  }
  for(int i = 0; i < 3; i++){
    for(int j = 0; j < 4; j++){
        transpose[j][i] = arr[i][j];
    }
  }
  printf("Transpose 4x3 matrix: \n");
  for(int i = 0; i < 4; i++){
    for(int j = 0; j < 3; j++){
      printf("%d ", transpose[i][j]);
    }
    printf("\n");
  }
    return 0;
}