include <stdio.h>
#include <stdlib.h> 


struct Node {
    int data;
    struct Node* next;
};


struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1); // Exit if memory allocation fails
    }insertAtEnd
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}


void insertAtBeginning(struct Node** head, int value) {
    struct Node* newNode = createNode(value);
    newNode->next = *head;
    *head = newNode;
    printf("%d inserted at the beginning.\n", value);
}


void insertAtEnd(struct Node** head, int value) {
    struct Node* newNode = createNode(value);
    if (*head == NULL) {
        *head = newNode;
        printf("%d inserted at the end.\n", value);
        return;
  }
    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;   printf("%d inserted at the end.\n", value);
}

void deleteNode(struct Node**head,int key)
{
struct Node*temp=*head;
struct Node*prev=NULL;
if(temp!=NULL&&temp->data==key)
{
*head=temp->next;
free(temp);
printf("node %d deleted.\n",key);
return;
}
while(temp!=NULL&&temp->data!=key)
{
prev=temp;
temp=temp->next;
}
if(temp==NULL)
           {
printf("node %d deleted.\n",key);
}
void displayList(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;
int choice,value;
while(1)
{
printf(" 1.insert at beginning\n");
printf(" 2.insert at end\n");
printf(" 3.delete a node\n");
printf(" 4.display list\n");
printf(" 5.exit\n");
printf("enter your choice:");
scanf("%d",&value);
switch(choice)
{
case1:printf("enter the value:");
scanf("%d",&value);
insertAtBeginning(&head,value)
break;
case2:printf("enter the value:");
scanf("%d",&value);
insertAtEnd(&head,value);
break;
case3:printf("enter the value:");
scanf("%d",&value);
deleteNode(&head,value);
break;
case4:printList(head);
break;
case5:printf("exiting......\n");
exit(0);
default:printf("invalid choice!try again.\n");
}}
 return 0;
}
                                                                                                                                      112,1         Bot

                                                                                                                                      61,1          76%

                                                                                                                                      1,1           Top


