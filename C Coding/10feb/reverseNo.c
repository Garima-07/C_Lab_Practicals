#include<stdio.h>
int main(){
    long long  n;
    long long rev=0;
    printf("Enter a number : ");
    scanf("%lld",&n);
    while(n>0){
        long long digit=n%10;
        rev=rev*10+digit;
        n=n/10;
    }
    printf("%lld",rev);
}