#include<stdio.h>
int main()
{
int arr[]={1,4,3,2,6,5};
int size=sizeof(arr)/sizeof arr[0]);int search_element;
int found_index;
printf("enter the elements to search",");
scanf("%d",search_element);
for(int i=o;i<size;i++)
if arr[i]==search_element)
{
found_index=1;
break;
}
}
if (found_index!=1)
printf("elements %d found at index %d \n",search_element,found_index);
}
else
{
printf("elements %d not found in the array\n",search_element);
}
return 0;

