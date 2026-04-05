#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
struct node *head=NULL;
void insert_at_head(int val){
	struct node *newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=val;
	newnode->next=NULL;
	if(head==NULL){
		head=newnode;
	}
	else{
		newnode->next=head;
		head=newnode;
	}
}
void insert_at_tail(int val){
	struct node *newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=val;
	newnode->next=NULL;
	if(head==NULL){
		head=newnode;
	}
	else{
		struct node *temp=head;
	    while(temp->next!=NULL){
	    temp=temp->next;
	   }
	   temp->next=newnode;
	}
}
void display(){
	struct node *temp=head;
	if(temp==NULL){
		printf("no node is there\n");
	}
	else{
		while(temp!=NULL){
			printf("%d ",temp->data);
			temp=temp->next;
		}
		printf("\n");
	}
}
void delete_at_head(){
	if(head==NULL){
		printf("linked list is empty\n");
	}
	else{
	struct node *del=head;
	printf("%d is deleted \n",head->data); 
	head=head->next;
	free(del);
   }
}
void delete_at_tail(){
	if(head==NULL){
		printf("linked list is empty\n");
	}
	else{
		struct node *temp=head;
		while(temp->next->next!=NULL){
			temp=temp->next;
		}
		printf("%d is deleted\n",temp->next->data);
		temp->next=NULL;
	}
}
void search(int key){
	int c=0;
	struct node *temp=head;
	while(temp!=NULL){
		if(temp->data==key){
			c++;
		}
		temp=temp->next;
	}
	if(c!=0){
		printf("found\n");
	}
	else{
		printf("not found\n");
	}
}
int count(){
	int c=0;
	struct node *temp=head;
	while(temp!=NULL){
		c++;
		temp=temp->next;
	}
	return c;
}
void insert_at_pos(int pos,int val){
	struct node *newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=val;
	newnode->next=NULL;
	if(head==NULL||pos==0){
		newnode->next=head;
		head=newnode;
	}
	else{
		struct node *temp=head;
		while(pos>1&&temp->next!=NULL){
			temp=temp->next;
			pos--;
		}
		newnode->next=temp->next;
		temp->next=newnode;
	}
}
void delete_at_pos(int pos){
	struct node *nextnode=(struct node *)malloc(sizeof(struct node));
	if(head==NULL){
		printf("linked list is empty\n");
	}
	else{
		struct node *temp=head;
		while(pos>1&&temp!=NULL){
			temp=temp->next;
			pos--;
		}
		nextnode=temp->next;
		temp->next=nextnode->next;
	}
}
int main(){
	int ch;
	while(1){
	printf("enter 1.insert at head\n2.insert at tail\n3.display\n4.delete at head\n5.delete at tail\n6.search\n7.no of nodes\n8.insert at position\n9.delete at position\nAny other for exit\n");
	scanf("%d",&ch);
	if(ch==1){
		int val;
		scanf("%d",&val);
		insert_at_head(val);
	}
	else if(ch==2){
		int val;
		scanf("%d",&val);
		insert_at_tail(val);
	}
	else if(ch==3){
		display();
	}
	else if(ch==4){
		delete_at_head();
	}
	else if(ch==5){
		delete_at_tail();
	}
	else if(ch==6){
		int key;
		scanf("%d",&key);
		search(key);
	}
	else if(ch==7){
		int res=count();
		printf("%d\n",res); 
	}
	else if(ch==8){
		int val,pos;
		scanf("%d%d",&pos,&val);
		insert_at_pos(pos,val);
	}
	else if(ch==9){
		int pos;
		scanf("%d",&pos);
		delete_at_pos(pos);
	}
	else{
		printf("thank you");
		break;
	}
 }
  return 0;
}
