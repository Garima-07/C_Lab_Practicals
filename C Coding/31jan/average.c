// #include<stdio.h>
// int main(){
//     int m1,m2,m3,m4,m5,total,average;
//     scanf("\n%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);
//     total=m1+m2+m3+m4+m5;
//     average=total/5;
//     printf("%d\n",total);
//     printf("%d",average);
// }
#include<stdio.h>
int main(){
    int i,n,a,total=0;
    float average;
    printf("Enter number of subjects : ");
    scanf("%d",&n);
    for (i=1;i<=n;i++){
            printf("Enter marks of %d subject : ",i);
            scanf("%d",&a);
            total+=a;
    }
    average=(float)total/n;
    printf("Total = %d\n",total);
    printf("Average = %.2f\n",average);
}