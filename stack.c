#include<stdio.h>
#define MAX 100
int stack[MAX];
int top=-1;
void push(int value)
{
if(top==MAX-1)
{
printf("stack overflow!cannot push%d\n",value);
}
else
{
stack[++top]=value;
printf("%d pushed into stack.\n",value);
}
}
void pop()
{
if(top==-1)
{
printf("stack underflow!nothing to pop.\n");
}
else
{
printf("%d  popped from stack.\n", stack[top--]);
}
}
void display()
{
if(top==-1)
{
printf("stack is empty.\n");
}
else
{
printf("stack elements are:");
for(int i=top;i>=0;i--)
{
printf("%d",stack[i]);
}
printf("\n");
}
}
int main()
{
int choice,value;
while(1)
{
printf("\n---stack menu---\n");
printf("1.push\n2.pop\n3.display\n4.exit\n");
printf("enter your choice:");
scanf("%d",&choice);
switch(choice)
{
case1:printf("enter value to push:");
scanf("%d",&value);
push(value);
break;
case2:pop();
break;
case3:display();
break;
case4:printf("exiting.....\n");
return 0;
default:
printf("invalid choice!try again.\n");
}}}
