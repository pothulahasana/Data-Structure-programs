#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
typedef struct node Node;
Node *head=NULL;
Node *create(int val){
	Node *new=(Node *)malloc(sizeof(Node));
	new->data=val;
	new->next=NULL;
	return new;
}
void insert_at_head(int val){
	Node *new=create(val);
	if(head==NULL){
		head=new;
		head->next=head;
	}
	else{
		Node *temp=head;
		while(temp->next!=head){
			temp=temp->next;
		}
		temp->next=new;
		new->next=head;
		head=new;
	}
}
void insert_at_tail(int val){
	Node *new=create(val);
	if(head==NULL){
		head=new;
		head->next=head;
	}
	else{
		Node *temp=head;
		while(temp->next!=head){
			temp=temp->next;
		}
		temp->next=new;
		new->next=head;
	}
}
void insert_at_pos(int val,int pos){
	Node *new=create(val);
	if(head==NULL||pos==0){
		insert_at_head(val);
	}
	else{
		Node *temp=head;
		while(temp->next!=NULL&&pos>1){
			temp=temp->next;
			pos--;
		}
		new->next=temp->next;
		temp->next=new;
	}
}
void delete_at_head(){
	if(head==NULL){
		printf("empty\n");
	}
	if(head->next==head){
		free(head);
		head=NULL;
	}
	Node *temp=head;
	Node *last=head;
	while(last->next!=head){
		last=last->next;
	}
	head=head->next;
	last->next=head;
	free(temp);
}
void delete_at_tail(){
	if(head==NULL){
		printf("empty\n");
	}
	if(head->next==head){
		free(head);
		head=NULL;
	}
	Node *temp=head;
	Node *prev=NULL;
	while(temp->next!=NULL){
		prev=temp;
		temp=temp->next;
	}
	prev->next=head;
	free(temp);
}
void delete_at_pos(int pos){
	if(head==NULL){
		printf("empty\n");
	}
	if(pos==0){
		delete_at_head();
	}
	if(head->next==head&&pos==0){
		free(head);
		head=NULL;
	}
	Node *temp=head;
	while(temp->next!=head&&pos>1){
		temp=temp->next;
		pos--;
	}
	if(temp->next==head){
		printf("invalid\n");
	}
	Node *del=temp->next;
	temp->next=del->next;
	free(del);
}
void display(){
	if(head==NULL){
		printf("it is empty\n");
		return;
	}
	Node *temp=head;
	do{
		printf("%d ",temp->data);
		temp=temp->next;
	}
	while(temp!=head);
	printf("\n");
}
void display2(int n){
	int i;
	Node *temp=head;
	for(i=0;i<n;i++){
		printf("%d ",temp->data);
		temp=temp->next;
	}
}
int main(){
	int ch,val,n,pos;
	while(1){
		printf("1.insert at head\n2.insert at tail\n3.display\n4.display2\n5.insert at pos\n6.delete at head\n7.delete at tail\n8.delete at pos\nany to exit\n");
		scanf("%d",&ch);
		if(ch==1){
			scanf("%d",&val);
			insert_at_head(val);
		}
		else if(ch==2){
			scanf("%d",&val);
			insert_at_tail(val);
		}
		else if(ch==3){
			display();
		}
		else if(ch==4){
			scanf("%d",&n);
			display2(n);
		}
		else if(ch==5){
			scanf("%d%d",&val,&pos);
			insert_at_pos(val,pos);
		}
		else if(ch==6){
			delete_at_head();
		}
		else if(ch==7){
			delete_at_tail();
		}
		else if(ch==8){
			scanf("%d",&pos);
			delete_at_pos(pos);
		}
		else{
			printf("thank u\n");
			break;
		}
	}
	return 0;
}
