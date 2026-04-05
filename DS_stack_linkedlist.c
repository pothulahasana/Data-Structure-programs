#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
typedef struct node Node;
Node *top=0;
void push(int val){
	Node *new=(Node *)malloc(sizeof(Node));
	new->data=val;
	new->next=top;
	top=new;
}
void display(){
	if(top==0){
		printf("empty\n");
	}
	Node *temp=top;
	while(temp!=0){
		printf("%d ",temp->data);
		temp=temp->next;
	}
}
void pop(){
	if(top==0){
		printf("empty\n");
	}
	else{
		Node *temp=top;
		printf("%d is removed\n",top->data);
		top=top->next;
		free(temp);
	}
}
void peek(){
	if(top==0){
		printf("empty\n");
	}
	else{
		printf("%d is at top\n",top->data);
	}
}
int main(){
	int i,ch,val;
	while(1){
		printf("1.push\n2.pop\n3.peek\n4.display\n");
		scanf("%d",&ch);
		if(ch==1){
			scanf("%d",&val);
			push(val);
		}
		else if(ch==2){
			pop();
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
