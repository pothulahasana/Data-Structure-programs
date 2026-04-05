#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	int row;
	int col;
	struct node *next;
};
typedef struct node Node;
Node *head=NULL;
Node *create_newnode(int val,int r,int c){
	Node *newnode=(Node *)malloc(sizeof(Node));
	newnode->data=val;
	newnode->row=r;
	newnode->col=c;
	newnode->next=NULL;
	return newnode;
}
void display(){
	Node *temp=head;
	if(head==NULL){
		printf("linked list is not present\n");
	}
	else{
		while(temp!=NULL){
		printf("data : %d\trow : %d\tcol : %d\n",temp->data,temp->row,temp->col);
		temp=temp->next;
	   }
	   printf("\n");
	}
}
void insert_at_tail(int val,int r,int c){
	Node *newnode=create_newnode(val,r,c);
	if(head==NULL){
		head=newnode;
	}
	else{
		Node *temp=head;
		while(temp->next!=NULL){
			temp=temp->next;
		}
		temp->next=newnode;
	}
}
int main(){
	int mat[3][4]={{0,15,0,0},{0,0,-21,0},{0,0,0,32}};
	int i,j;
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			if(mat[i][j]!=0){
				insert_at_tail(mat[i][j],i,j);
			}
		}
	}
	display();
	return 0;
}
