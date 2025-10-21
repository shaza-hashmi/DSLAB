#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int queue[MAX];
int front=-1,rear=-1;
void enqueue(int value)
{
if(rear==MAX-1)
{
printf("queue overflow!cannot insert %d\n",value);
}
else{
  if(front==-1)front=0;
rear++;
queue[rear]=value;
printf("%d inserted into the queue.\n",value);
}}
void dequeue(){
if(front==-1||front>rear)
{
printf("queue underflow!no elements to delete.\n");}
else{
printf("%d deleted from the queue.\n",queue[front]);
front++;
}}
void display(){
if(front==-1||front>rear){
printf("queue is empty.\n");}
else{
printf("queue elements:");
for(int i=front;i<=rear;i++)
{
printf("%d",queue[i]);
}
printf("\n");
}}
int main()
{
int choice,value;
while(1)
{
printf("\n---queue manu---\n");
printf("1.enqueue\n");
printf("2.dequeue\n");
printf("3.display\n");
printf("4.exit\n");
printf("enter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:printf("enter value to insert :");
scanf("%d",&value);
enqueue(value);
break;
case 2:dequeue();
break;
case 3:display();
break;
case 4:exit(0);
default:printf("invalid choice!try again.\n");
}}
return 0;
}

