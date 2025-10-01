/*
	Linked List exmaple to insert at the begining
*/
#include <stdio.h>
#include <stdlib.h>
#define MAX_ELEMENTS 5

typedef struct node
{
	int data;
	struct node *next;	
}Node;

void print_linked_list(Node *head_node);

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
		}
		else
		{
			
			tail->next=newNode;
			tail=newNode;
			
		}
		
	}
	print_linked_list(head);
	return 0;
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
	printf("NULL");
	free(temp);
	
}
