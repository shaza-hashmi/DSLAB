#include<stdio.h>
int main()
{
int arr[10],size,i,search,flag;
printf("enter size of array \n");
scanf("%d",&size);
printf("\nenter %d elements:",size);
for(i=0;i<size;i++)
{
scanf("%d",&arr[i]);
}
printf("\nenter search element:");
scanf("%d",&search);
flag=0;
for(i=0;i<size;i++)
{
if(arr[i]==search)
{
flag=1;
break;
}
}
if(flag==1){
printf("search element %d found at position %d \n", search, i+1);
}
else{
printf("search element %d  not found \n", search);
}
return 0;
}



