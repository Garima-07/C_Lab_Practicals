#include<stdio.h>
int main(){
    int a,b;
    char c;
    printf("Enter numbers : ");
    scanf("%d %d",&a,&b);
    printf("Enter operator : ");
    scanf(" %c",&c);

    switch(c){
        case '+':
        printf("Sum of %d and %d is : %d\n",a,b,a+b);
        break;

        case '-':
        printf("Subtract of %d and %d is : %d\n",a,b,a-b);
        break;

        case '/':
        printf("Division of %d and %d is : %.1f\n",a,b,(float)a/b);
        break;

        case '*':
        printf("Multiplication of %d and %d is : %d\n",a,b,a*b);
        break;

        case '%':
        printf("Remainder of %d and %d is : %d\n",a,b,a%b);
        break;

        default:
        printf("Incorrect operator\n");
        printf("Enter from(+,-,/,*,%%)");//to display % operator apply two %
    }
}