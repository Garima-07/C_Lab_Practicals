#include<stdio.h>
int main(){
    int x=45;
    printf("\n%d",x);
    printf("\n%c %d %f",'A',35,4.5);//can't use double quotes for character it will show l there 
    printf("\n%d% .3f",753,4.16589);
    printf("\n%7d% 8.1f",753,4.16589);//8.3f does it displays no. in 8 digits and 3f displays 
    printf("\n%-5d% 8.3f",753,4.19658);
    printf("\n%+5d% 8.3f",753,4.19658);//positive 5 means no sign not +5
    printf("\n%05d% 8.3f",753,4.18965);
    printf("\n|%d|", 753);
    printf("\n|%-5d|", 753);
    printf("\n|%5d|", 753);

}