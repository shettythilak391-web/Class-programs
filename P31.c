#include<stdio.h>
void main()
{
int a[10],n,i;
printf("enter numbers of elements");
scanf("%d",&n);
printf("enter number of elements");
for (i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter the array elements are");
for(i=0;i<n;i++)
{
printf("%d\n",a[i]);
}
}
