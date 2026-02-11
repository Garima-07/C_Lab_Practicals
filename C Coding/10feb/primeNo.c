#include<stdio.h>
int main(){
    // int x,i;
    // int count=0;
    // printf("Enter a number : ");
    // scanf("%d",&x);
    // if(x==1){
    //     printf("Not prime");
    // }
    // else if(x==0){
    //     printf("Neither prime nor not prime");
    // }
    // else{

    // for(i=1;i<=x;i++){
    //     if(x%i==0){
    //         count+=1;
    //     }
    // }
    //     if(count>2){
    //         printf("Not a prime");
            
    //     }
    //     else if(count==2){
    //         printf("prime");
            
    //     }
    //}
    int num,isprime=1;
    printf("Enter number : ");
    scanf("%d",&num);
    if(num<=1){
        isprime=0;
    }
    else{
        for(int i=2;i<=num/2;i++){//to decrease the iteration count divide the num by 2 agr vo apne half tk divide na ho to agy b ni hota
            if(num%i==0){
                isprime=0;
            }
        }
    }
    if(isprime){
        printf("prime");
    }
    else{
        printf("not prime");
    }
}