#include<stdio.h>
int main(){
    int x;
    scanf("%d",&x);
    for (int i=0;i<=10;i++){
        printf("%d\t",x*i);
    }
    return 0;
}