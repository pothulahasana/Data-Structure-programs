#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
typedef struct node Node;
Node *front=0;
Node *rear=0;
void enqueue(int val){
	Node *new=(Node *)malloc(sizeof(Node));
	new->data=val;
	new->next=0;
	if(front==0&&rear==0){
		front=new;
		rear=new;
	}
	else{
		rear->next=new;
		rear=new;
	}
}
void display(){
	Node *temp=front;
	if(front==0&&rear==0){
		printf("empty\n");
		return ;
	}
	else{
		while(temp!=0){
			printf("%d ",temp->data);
			temp=temp->next;
		}
	}
}
void peek(){
	if(front==0&&rear==0){
		printf("empty\n");
		 return ;
	}
	else{
		printf("%d is at front",front->data);
	}
}
void dequeue(){
	Node *temp=front;
	if(front==0&&rear==0){
		printf("empty\n");
		return ;
	}
	else{
		printf("%d is removed",front->data);
		front=front->next;
		if(front==0){
			rear=0;
		}
		free(temp);
	}
}
int main(){
	int i,ch,val;
	while(1){
		printf("1.enqueue\n2.dequeue\n3.peek\n4.display\n");
		scanf("%d",&ch);
		if(ch==1){
			scanf("%d",&val);
			enqueue(val);
		}
		else if(ch==2){
			dequeue();
		}
		else if(ch==3){
			peek();
		}
		else if(ch==4){
			display();
		}
		else{
			printf("thank u\n");
			break;
		}
	}
	return 0;
}
