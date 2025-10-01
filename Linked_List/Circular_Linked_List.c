/*  
    C program to implement a circular linked list

*/

#include <stdlib.h>
#include <stdio.h>

typedef struct node
{
    int data;
    struct node *next;
}Node;

void insert(int value);
void print_list(Node *head_node);

Node *head=NULL,*temp=NULL;
int main()
{
    
    for(int i=1;i<=5;i++)
    {
        insert(i);

    }
    print_list(head);
    return 0;
}

void insert(int value)
{

    Node *newNode=(Node*)malloc(sizeof(Node));
    newNode->data=value;
    if(head==NULL)
    {
        head=newNode;
        temp=newNode;
        newNode->next=head;
    }
    else
    {
        temp->next=newNode;
        // newNode->next=head_node;
        temp=newNode;
    }
    temp->next=head;
}
void print_list(Node *head_node)
{
    Node *temp1=head_node;
    while(temp1->next!=head_node)
    // while(temp1!=NULL)
    {
        printf("%d->",temp1->data);
        temp1=temp1->next;
    }
    printf("%d",temp1->data);
}


/*
Alternate approach
    C program to implement a circular linked list



#include <stdlib.h>
#include <stdio.h>

typedef struct node
{
    int data;
    struct node *next;
}Node;

void insert(Node **head_node,int value);
void print_list(Node *head_node);

Node *head=NULL,*temp=NULL;
int main()
{
    
    for(int i=1;i<=5;i++)
    {
        insert(&head,i);

    }
    print_list(head);
    return 0;
}

void insert(Node **head_node,int value)
{

    Node *newNode=(Node*)malloc(sizeof(Node));
    newNode->data=value;
    if(head==NULL)
    {
        *head_node=newNode;
        temp=newNode;
        newNode->next=*head_node;
    }
    else
    {
        temp->next=newNode;
        // newNode->next=head_node;
        temp=newNode;
    }
    temp->next=*head_node;
}
void print_list(Node *head_node)
{
    Node *temp1=head_node;
    while(temp1->next!=head_node)
    // while(temp1!=NULL)
    {
        printf("%d->",temp1->data);
        temp1=temp1->next;
    }
    printf("%d",temp1->data);
}

*/
