#include<stdio.h>
int main()
{
int arr1[50],arr2[50],merge[100];
int n1,n2,i,j,k;
printf("enter the number of elements in first array:\n");
scanf("%d",&n1);
printf("enter the elements of the first array:\n");
for(i=0;i<n1;i++)
{
scanf("%d",&arr1[i]);
}
printf("enter the number of elemts in second array:\n");
scanf("%d",&n2);
printf("enter the elements of second array:\n");
for(i=0;i<n2;i++)
{
scanf("%d",&arr2[i]);
}
for(i=0;i<n1;i++){
merge[i]=arr1[i];
}
for(j=0;j<n2;j++)
{
merge[i+j]=arr2[j];
}
printf("merged array :");
for(k=0;k<n1+n2;k++)
{
printf("%d",merge[k]);
}
return 0;
}
