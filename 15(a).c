#include<stdio.h>
#include<stdlib.h>
struct node {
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
void preorder(tree *root){
	if(root!=NULL){
		printf("%d ",root->data);
		preorder(root->left);
		preorder(root->right);
	}
}
void inorder(tree *root){
	if(root!=NULL){
		inorder(root->left);
		printf("%d ",root->data);
		inorder(root->right);
	}
}
void postorder(tree *root){
	if(root!=NULL){
		postorder(root->left);
		postorder(root->right);
		printf("%d ",root->data);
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
	preorder(root);
	printf("\n");
	inorder(root);
	printf("\n");
	postorder(root);
	return 0;
}
