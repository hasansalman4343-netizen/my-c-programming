#include <stdio.h>
int main(){

    int num1,num2,num3,sum;
    float avg;
    printf("Enter the 3 numbers=");
    scanf("%d %d %d",num1,num2,num3);

    sum =num1+num2+num3;
    printf("the sum is=%d\n",sum);

    avg=(float)sum/3;
    printf("sum=%d \n",sum);
    printf("the Average is=%.2f\n",avg);
}