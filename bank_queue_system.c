//bank counter
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct node {
	int token;
	char name[100];
	struct node* next;
};

struct node * front=NULL;
struct node * rear=NULL;
struct node * newnode;

void enqueue(int value,char name[100])
{
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL){
		printf("empty list");
		return;
	}
	newnode->token=value;
	strcpy(newnode->name,name);
	newnode->next=NULL;
	
	if(rear==NULL){
		front=rear=newnode;
		
	}
	else{
	
		rear->next=newnode;
		rear=newnode;
	}
}

void dequeue(){
	if(newnode==NULL){
		printf("empty list");
		return;
	}
	else
	{
		front=front->next;
	}
	
}

void display(){
	struct node* temp=front;
	if(newnode==NULL){
		printf("empty list");
		return;
	}
	else{
	
	while(temp!=NULL){
		printf("%d",temp->token);
		printf("%s-",temp->name );
		temp=temp->next;
    	}
	}
	
	
}

int main(){
	int choice,token;
	char name[100];
	
	while(1){
		printf("\n--------menu---------\n");
		printf("1.add customer \n");
		printf("2.serve customer\n");
		printf("3.display queue\n");
	
	printf("enter your choice:");
	scanf("%d",&choice);
	switch(choice)
	{
	case 1:
		printf("enter the token no:");
		scanf("%d",&token);
		printf("enter customer name:");
		scanf("%s",name);
    	enqueue(token,name);
		break;
    case 2:
	    dequeue();
		break;
	case 3:
	    display();
		break;
	default:
	    printf("invalid choice");	
    	}
	
   } 
   return 0;
   
}












