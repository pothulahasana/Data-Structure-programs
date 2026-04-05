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
void construct(int m,int n){
	Node *temp=head;
	int i,j;
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			if(temp->row==i&&temp->col==j){
				printf("%d ",temp->data);
				temp=temp->next;
			}
			else{
				printf("0 ");
			}
		}
		printf("\n");
	}
}
int main(){
	int m,n;
	printf("enter m and n \n");
	scanf("%d%d",&m,&n);
	int non_zero;
	printf("enter non_zero elements\n");
	scanf("%d",&non_zero);
	int i;
	for(i=0;i<non_zero;i++){
		int r,c;
		printf("enter the row and col of the non zero elsement\n");
		scanf("%d%d",&r,&c);
		int val;
		scanf("%d",&val);
		insert_at_tail(val,r,c);
	}
	display();
	construct(m,n);
	return 0;
}
