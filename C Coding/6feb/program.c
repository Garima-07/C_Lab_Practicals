#include<stdio.h>
int main(){
    float marks;
    scanf("%f",&marks);
    if (marks>90)
    printf("Grade = A\n");
    else if((marks>80) && (marks<=90))
    printf("Grade = B");
    else if((marks>70) && (marks<=80))
    printf("Grade = C");
    else if((marks>60) && (marks<=70))
    printf("Grade = D");
    else if((marks>50) && (marks<=60))
    printf("Grade = E");
    else if(marks==50)
    printf("Pass");
    else
    printf("Fail");
    return 0;
}