#include<stdio.h>
// / @brief 
// / @return 
int main(){
    float f;
    printf("%f\n",3/2);//here 3 and 2 both are int but we are fetching float so they won't work 
    printf("%d\n",3/2);
    printf("%f\n",3.0/2);
    printf("%f\n",3/2.0);
    f=(float)(3/2);
    printf("%f",f);
}