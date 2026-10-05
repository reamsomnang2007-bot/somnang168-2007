#include<stdio.h>
int main(){
    char buffer[50];
    int a = 10, b = 20, c;
    c = a + b;
    sprintf(buffer, "Sum of %d and %d = %d", a, b, c);
    printf("%s", buffer);

    char str[50];
    printf("Enter a string: ");scanf("%s", &str);
    printf("The string was: %s\n", str);
    return 0;
}