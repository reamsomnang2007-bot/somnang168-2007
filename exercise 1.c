#include<stdio.h>
int main(){
    char name[50];
    int id;
    float s1, s2, s3, total, avg;
    char grade;
    printf("Enter your Name: ");scanf("%s", name);
    printf("Enter ID: ");scanf("%d", &id);
    printf("Enter 3 subject of scores: ");scanf("%f %f %f", &s1, &s2, &s3);
    total = s1 + s2 + s3;
    avg = total / 3;
    if(avg >= 80){
        grade = 'A';
    }
    else if(avg >= 70){
        grade = 'B';
    }
    else if(avg >= 60){
        grade = 'C';
    }
    else if(avg >= 50){
        grade = 'D';
    }
    else{
        grade = 'F';
    }
    printf("Name: %s\n", name);
    printf("ID: %d\n", id);
    printf("Total Score: %.2f\n", total);
    printf("Average: %.2f\n", avg);
    printf("Grade: %c\n", grade);


    return 0;
}