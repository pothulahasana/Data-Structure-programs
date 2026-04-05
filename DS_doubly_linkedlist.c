#include<stdio.h>
#include<stdlib.h>
struct node{
	struct node *prev;
	int data;
	struct node *next;
};
struct node *head=NULL;
struct node *tail=NULL;
struct node *create_newnode(int val) {
	struct node *newnode=(struct node *)malloc(sizeof(struct node));
	newnode->prev=NULL;
	newnode->data=val;
	newnode->next=NULL;
	return newnode;
}
void insert_at_head(int val) {
	struct node *newnode=create_newnode(val);
	if(head==NULL && tail==NULL) {
		head=newnode;
		tail=newnode;
	}
	else {
		head->prev=newnode;
		newnode->next=head;
		head=newnode;
	}
}
void insert_at_tail(int val) {
	struct node *newnode=create_newnode(val);
	if(head==NULL && tail==NULL) {
		head=newnode;
		tail=newnode;
	}
	else {
		tail->next=newnode;
		newnode->prev=tail;
		tail=newnode;
	}
}
void delete_at_head() {
	if(head==NULL) {
		printf("No nodes to delete\n");
	}
		struct node *temp=head;
		printf("%d is deleted\n",temp->data);
	    head=head->next;
		if (head != NULL) {
             head->prev = NULL;
        } else {
        tail = NULL;
    }

    free(temp);	
}
void delete_at_tail(){
	if(head==NULL){
		printf("linked list is empty\n");
	}
	else{
		struct node *temp=tail;
		if(head==tail){
			head=NULL;
			tail=NULL;
		}
		else{
			tail=tail->prev;
			tail->next=NULL;
		}
		printf("%d is deleted\n",temp->data);
		free(temp);
	}
}
void display_from_head() {
	if(head==NULL) {
		printf("linked list is empty\n");
		return;
	}
	struct node *temp=head;
	while(temp!=NULL){
		printf("%d ",temp->data);
		temp=temp->next;
	}
	printf("\n");	
}
void display_from_tail() {
  
	if(tail==NULL) {
		printf("linked list is empty\n");
		
	}
	struct node *temp=tail;
	while(temp!=NULL){
		printf("%d ",temp->data);
		temp=temp->prev;
	}
	printf("\n");
	}
int main() {
	int ch;
	while(1) {
		printf("Enter\n1.insert at head\n2.insert at tail\n3.display from head\n4.display from tail\n5.delete at head\n6.delete at tail\nAny other for exit\n");
		scanf("%d",&ch);
		if (ch==1) {
			int val;
			printf("enter a value: ");
			scanf("%d",&val);
			insert_at_head(val);
		}
		else if(ch==2) {
		    int val;
			printf("enter a value: ");
			scanf("%d",&val);
			insert_at_tail(val);	
		}
		else if(ch==3) {
			display_from_head();
		}
		else if(ch==4) {
			display_from_tail();
		}
		else if(ch==5) {
			delete_at_head();
		}
		else if(ch==6) {
			delete_at_tail();
		}
		else {
			printf("Thanku\n");
			break;
		}
	}
}
