#include<stdio.h>
int main(){
int a;
printf("%d\n",sizeof(a));//4 bytes of int
printf("%d\n",sizeof(8.9f));//double by default //apply f to convert in float
printf("%d\n",sizeof("g"));
printf("%d",sizeof("garima"));
}