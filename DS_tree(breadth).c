#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *left;
	struct node *right;
};
typedef struct node tree;
tree *create(int val){
	tree *new=(tree *)malloc(sizeof(tree));
	new->data=val;
	new->left=NULL;
	new->right=NULL;
	return new;
}
void levelorder(tree *root){
	tree *que[100];
	int front=0,rear=0;
	que[rear++]=root;
	while(front!=rear){
		tree *delnode=que[front];
		if(delnode->left!=NULL){
			que[rear++]=delnode->left;
		}
		if(delnode->right!=NULL){
			que[rear++]=delnode->right;
		}
		printf("%d ",delnode->data);
		front++;
	}
}
int main(){
	tree *n1=create(10);
	tree *n2=create(20);
	tree *n3=create(30);
	tree *n4=create(40);
	tree *n5=create(50);
	tree *n6=create(60);
	tree *n7=create(70);
	n1->left=n2;
	n1->right=n3;
	n2->left=n4;
	n2->right=n5;
	n3->left=n6;
	n3->right=n7;
	tree *root=n1;
	levelorder(root);
	return 0;
}
