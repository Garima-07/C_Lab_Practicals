#include<stdio.h>
int main(){
    int a,b,temp;
    scanf("%d %d",&a,&b);
    printf("Before Swapping : ");
    printf("%d %d\n",a,b);
    temp=a;//means value of a goes in temp
    a=b;
    b=temp;
    // a,b=b,a; //Not valid in c
    printf("After swapping : ");
    printf("%d %d",a,b);
}