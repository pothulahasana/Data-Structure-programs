#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *left;
	struct node *right;
}; 
typedef struct node treenode;
treenode *create(int val){
	treenode *new=(treenode *)malloc(sizeof(treenode));
    new->data=val;
	new->left=NULL;
    new->right=NULL;
    return new;
}
void preorder(treenode *root){
	if(root!=NULL){
		printf("%d ",root->data);
		preorder(root->left);
		preorder(root->right);
	}
}
void inorder(treenode *root){
	if(root!=NULL){
		inorder(root->left);
		printf("%d ",root->data);
		inorder(root->right);
	}
}
void postorder(treenode *root){
	if(root!=NULL){
		postorder(root->left);
		postorder(root->right);
		printf("%d ",root->data);
	}
}
int main(){
	treenode *n1=create(10);
	treenode *n2=create(20);
	treenode *n3=create(30);
	treenode *n4=create(40);
	treenode *n5=create(50);
	treenode *n6=create(60);
	treenode *n7=create(70);
	n1->left=n2;
	n1->right=n3;
	n2->left=n4;
	n2->right=n5;
	n3->left=n6;
	n3->right=n7;
	treenode *root = n1;
	preorder(root);
	printf("\n");
	inorder(root);
	printf("\n");
	postorder(root);
}
