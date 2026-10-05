#include<stdio.h>
int main(){
    int second, minute, hour, remain;
    printf("Enter second: ");scanf("%d", &second);
    hour = second / 3600;
    minute = (second % 3600) / 60;
    remain = second % 60;
    printf("Time: %dh %dmin %ds", hour, minute, remain);

    return 0;
}