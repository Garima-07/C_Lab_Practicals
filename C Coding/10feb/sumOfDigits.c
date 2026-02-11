#include<stdio.h>
int main(){
    int x,sum=0;
    printf("Enter a number : ");
    scanf("%d",&x);
    int digit;
// int a=len(x); //cannot find length of int only in string
//     for (int i=0;i<a;i++){
//         digit=x%10;
//         sum=sum+digit;
//         x=x/10;
//     }
//     printf("%d",sum);
// }
while(x>0){
    digit=x%10;
    sum=sum+digit;
    x=x/10;
 }
printf("%d",sum);
}