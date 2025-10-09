/*  
    C program to implement isnsertion and deletion in a circular linked list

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
void insert_pos(Node **head_node,int pos,int data);
void delete_pos(Node *head_node,int pos);

Node *head=NULL,*temp=NULL;
int main()
{
    
    for(int i=1;i<=5;i++)
    {
        insert(i);

    }
    print_list(head);
    insert_pos(&head,1,24);
    print_list(head);
    insert_pos(&head,6,30);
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
    printf("\n");
}
void insert_pos(Node **head_node,int pos,int value)
{
    Node *temp1=*head_node,*prev=*head_node,*last_node=NULL;
    int count=0,count1=0;;
    Node *newNode=(Node*)malloc(sizeof(Node));
    newNode->data=value;
    
    while(temp1->next!=*head_node)
    {
        ++count;
        temp1=temp1->next;
    }
    printf("Total elements in circular list is: %d\n",count+1);
    if( (pos<1) || (pos>count) ) 
    {
        // return;
    }
    
    last_node=temp1;
    temp1=*head_node;
    
    if(pos==1)
    {
        
        newNode->next=*head_node;
        *head_node=newNode;
        last_node->next=*head_node;
    }
    
    else if(pos>1 && pos<=count)
    {
        while(temp1->next!=*head_node)
        {
            ++count1;
            if(count1==pos)
            {
                prev->next=newNode;
                newNode->next=temp1;
                
            }
            prev=temp1;
            temp1=temp1->next;
        }
    }
    else
    {
        // insert at the last Node
        last_node->next=newNode;
        newNode->next=head;
    }
    
}
void delete_pos(Node *head_node,int pos)
{
    
}
