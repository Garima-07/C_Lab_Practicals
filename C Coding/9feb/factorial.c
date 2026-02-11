#include<stdio.h>
int main(){
    int x;
    double factorial=1;
    printf("\nEnter Number : ");
    scanf("%d",&x);
    for (int i=1;i<=x;i++){
        factorial=factorial*i;
    }
    printf("\nFactorial of %d is : %.0f",x,factorial);
}