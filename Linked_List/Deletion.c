/*
	Linked List exmaple to delete the particular node a given position
*/
#include <stdio.h>
#include <stdlib.h>
#define MAX_ELEMENTS 5

#define INSERT_END  1
typedef struct node
{
	int data;
	struct node *next;	
}Node;

void print_linked_list(Node *head_node);
void Insert_node(Node *head_node,int pos,int value);
void Delete_node(Node *head_node,int pos);

Node *head=NULL,*tail=NULL; //define head and tail as a global variables
int main()
{
	int i;
	for(i=1;i<=MAX_ELEMENTS;i++)
	{
		Node *newNode=(Node*)malloc(sizeof(Node));  //Create a new Node
		newNode->data=i*10;
		if(head==NULL)
		{
			head=newNode;  
			tail=newNode;
            //printf("%p  ",head);
		}
		else
		{
		    #ifdef INSERT_END
			newNode->next=head;     
			head=newNode;	
            //printf("%p  ",head);
            #endif
            
            #ifdef INSERT_BEGINING
            tail->next=newNode;
			tail=newNode;
            #endif
		}
		
	}
	Insert_node(head,1,25);
	print_linked_list(head);
	
	Delete_node(head,3);
	print_linked_list(head);
	return 0;
}
void Insert_node(Node *head_node,int pos,int value) // 10 20 '25' 30 40 50
{
    Node *current=head_node,*prev=NULL;
    
    if(pos>1)
    {
        int count=0;
        while(current!=NULL)
        {
            ++count;
            if(count==pos)
            {
                Node *newNode=(Node*)malloc(sizeof(Node));  //Create a new Node
                newNode->data=value;
                prev->next=newNode;
                newNode->next=current;
            }
            prev=current;
            current=current->next;
            
        }
    }
    else if(pos==1)  // means trying to insert at the head position
    {
        /*  '25' 10 20 30 40 50 */
        Node *newNode=(Node*)malloc(sizeof(Node));  //Create a new Node
        newNode->data=value;
        newNode->next=head;
        head=newNode;
    }
    else
        return;
}
void Delete_node(Node *head_node,int pos)
{
	/*  25 10 '20' 30 40 50 */
	Node *current=head_node,*prev=NULL;
	int count=0;
	if(pos>1)
	{
		while(current!=NULL)
		{
			count++;
			if(count==pos)
			{
				prev->next=current->next;
			}
			prev=current;
			current=current->next;
		}
	}
}
void print_linked_list(Node *head_node)
{
	Node *temp=NULL;
	temp=head_node;
	while(temp!=NULL)
	{
		printf("%d->",temp->data);
		temp=temp->next;
	}
	printf("NULL\n");
	free(temp);
	
}
