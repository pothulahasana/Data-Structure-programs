#include<stdio.h>
#include<stdlib.h>
struct node{
	char data;
	struct node *next;
};
int main(){
	struct node *n1=(struct node *)malloc(sizeof(struct node));
	struct node *n2=(struct node *)malloc(sizeof(struct node));
	struct node *n3=(struct node *)malloc(sizeof(struct node));
	struct node *n4=(struct node *)malloc(sizeof(struct node));
	struct node *n5=(struct node *)malloc(sizeof(struct node));
	n1->data='a';
	n1->next=n2;
	n2->data='b';
	n2->next=n3;
	n3->data='c';
	n3->next=n4;
	n4->data='d';
	n4->next=n5;
	n5->data='e';
	n5->next=NULL;
	struct node *temp=n1;
	while(temp!=NULL){
		printf("node value %c\n",temp->data);
		temp=temp->next;
	}
	return 0;
}
