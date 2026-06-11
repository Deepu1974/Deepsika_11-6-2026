#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
	int data;
	struct Node* next;
}Node;

Node* createnode(int d)
{
	Node* newnode=(Node*)malloc(sizeof(Node));
	newnode->data=d;
	newnode->next=NULL;
	return newnode;
}

Node* duplicate(Node* head )
{
	Node *temp=head;
	while(temp->next!=NULL && temp->next!=NULL)
	{
		if(temp->data==temp->next->data)
		{
			Node* tempp=temp->next;
			temp->next=temp->next->next;     //skip the duplicate node
			free(tempp);      //free memory of deleted node
		}
		else
		{
			temp=temp->next;
		}
	}
	return head;
}

int main()
{
int n,d;
scanf("%d",&n);
Node* head=NULL;
Node* temp=NULL;
Node* newnode=NULL;
for(int i=0;i<n;i++)
{
	scanf("%d",&d);
	newnode=createnode(d);
	if(head==NULL)
	{
		head=newnode;
		temp=head;
	}
	else
	{
		temp->next=newnode;
		temp=newnode;
	}
}	
head=duplicate(head);
temp=head;

while(temp!=NULL)
{
	printf("%d",temp->data);
	temp=temp->next;
}
return 0;
}
