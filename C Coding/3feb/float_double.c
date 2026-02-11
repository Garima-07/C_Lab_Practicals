#include<stdio.h>
int main(){
    float f=1.234567890123;
    double d=1.234567890123;
    printf("\n float  : %f",f);
    printf("\n double : %lf",d);

    printf("\n float  : %.13f",f);
    printf("\n double : %.13lf",d);
    //.13f shows different output because float cannot store that many accurate decimal digits, while double can.
}