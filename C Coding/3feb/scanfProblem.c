#include<stdio.h>
int main(){

    char name[30];

    printf("Enter name : ");
    scanf("%s",name);

    printf("Name = ");
    int x;
    char ch;

    printf("\nEnter number : ");
    scanf("%d",&x);

    printf("Enter character : ");
    scanf(" %c",&ch);//apply space before %c otherwise it will not take any input for ch on applying space it will ignore all wide spaces

    printf("\nInteger : %d",x);
    printf("\nCharacter : %c",ch);
}