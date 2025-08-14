#include<stdio.h>
int main()
{
int a,b,temp;
printf("Enter two integers :");
scanf("%d\t%d", &a,&b);
printf("Before Swapping : num1=%d, num2=%d\n",a,b);
temp=a;
a=b;
b=temp;
printf("After Swapping : num1=%d, num2=%d\n",a,b);



}
