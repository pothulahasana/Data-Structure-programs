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
tree *insert(tree *root,int val){
	tree *new=create(val);
	if(root==NULL){
		root=new;
		return root;
	}
	tree *temp=root;
	tree *parent=NULL;
	while(temp!=NULL){
		parent=temp;
		if(temp->data<val){
			temp=temp->right;
		}
		else{
			temp=temp->left;
		}
	}
	if(val<parent->data){
		parent->left=new;
	}
	else{
		parent->right=new;
	}
	return root;
}
void inorder(tree *root){
	if(root){
		inorder(root->left);
		printf("%d ",root->data);
		inorder(root->right);
	}
}
void preorder(tree *root){
	if(root){
		printf("%d ",root->data);
		preorder(root->left);
		preorder(root->right);
	}
}
void postorder(tree *root){
	if(root){
		postorder(root->left);
		postorder(root->right);
		printf("%d ",root->data);
	}
}
int main(){
	int ch,val;
	tree *root=NULL;
	while(1){
		printf("1.construct\n2.inorder\n3.preorder\n4.postorder\n");
		scanf("%d",&ch);
		if(ch==1){
			int a[]={ 55,42,89,34,67,78,40,22,12,56,88,65,26,98,102};
			int n=sizeof(a)/sizeof(int);
			int i;
			for(i=0;i<n;i++){
				root=insert(root,a[i]);
			}
		}
		else if(ch==2){
			inorder(root);
			printf("\n");
		}
		else if(ch==3){
			preorder(root);
			printf("\n");
		}
		else if(ch==4){
			postorder(root);
			printf("\n");
		}
		else{
			printf("thank u\n");
			break;
		}
	}
	return 0;
}
