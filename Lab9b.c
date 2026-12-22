#include<stdio.h>
void swap_val(int x,int y)
{
int temp;
temp=x;
x=y;
y=temp;
printf("bed numbers after swapping using call by value\n");
printf("bed1=%d\t,bed2=%d\n",x,y);
}
void swap_ref(int *x,int *y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}
void main()
{
int x,y;
printf("enter bed no. of two patients\n");
scanf("%d%d",&x,&y);
printf("original patient bed assignment\n");
printf("bed1=%d\t,bed2=%d\n",x,y);
printf("\ndemonstrating call by value\n");
swap_val(x,y);
printf("\ndemonstrarting call by reference\n");
swap_ref(&x,&y);
printf("bed number after swapping using call by reference\n");
printf("bed1=%d\t,bed2=%d\n",x,y);
}
