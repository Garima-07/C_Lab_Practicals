#include<stdio.h>
#include<stdbool.h>

int main(){

    int a;
    float f;
    char c;
    double d;
    char st[10];//string 
    bool flag=true;

    scanf("\n%d",&a);
    scanf("\n%f",&f);//float stores 4byte 6-7 decimal points
    scanf("\n%c",&c);//double stores 8 bytes 15-16 decimal points
    scanf("\n%lf",&d);
    scanf("\n%s",st);//we dont apply & at string becoz it st already specifies the address only

    printf("\n int : %d",a);
    printf("\n float : %f",f);
    printf("\n char : %c",c);
    printf("\n double : %lf",d);
    printf("\n string : %s",st);
    printf("\n boolean : %d",flag);
    printf("\n int address : %p",&a);// %p to get memory address it is defined as pointer
}