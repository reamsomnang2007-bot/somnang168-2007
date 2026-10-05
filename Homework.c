#include<stdio.h>
#include<string.h>

void stringReset(char *str, const char *original){
    strcpy(str, original);
}
int main(){
    char str[100];
    char temp[100];
    printf("Enter a string: ");scanf("%s", str);
    stringReset(temp, str);
    if(strlen(temp) >= 2){
        temp[0] = 'A';
        temp[1] = 'B';
    }
    printf("Step 1 : %s\n", temp);
    stringReset(temp, str);
    for(int i = 0; i < strlen(temp); i +=2){
        temp[i] = 'Z';
    }
    printf("Step 2 : %s\n", temp);
    
    stringReset(temp,str);
    for(int i = 1; i < strlen(temp); i +=2){
        temp[i] = 'X';
    }
    printf("Step 3 : %s\n", temp);

    return 0;
}
