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
tree *search(tree *root,int key){
	tree *temp=root;
    while(temp!=NULL){
        if(temp->data==key) return temp;
        else if(temp->data>key) temp=temp->left;
        else temp=temp->right;
    }
    return -1;
}
int main(){
	int ch,val,key;
	tree *root=NULL;
	while(1){
		printf("1.construct BST\n2.Traversal\n3.search\nany other to quit\n");
		scanf("%d",&ch);
		if(ch==1){
			int a[]={40,32,68,36,54,79,16,52,29,146,7};
			int n=sizeof(a)/sizeof(int);
			int i;
			for(i=0;i<n;i++){
				root=insert(root,a[i]);
			}
			printf("done\n"); 
		}
		else if(ch==2){
			inorder(root);
			printf("\n");
		}
		else if(ch==3){
			scanf("%d",&key);
			tree *res=search(root,key);
			if(res==-1){
				printf("element not found\n");
			}
			else{
				printf("found\n");
			}
		}
		else{
			printf("thank you\n");
			break;
		}
	}
	return 0;
}
