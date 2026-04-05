#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
int main(){
	struct node *n1=(struct node *)malloc(sizeof(struct node));
	struct node *n2=(struct node *)malloc(sizeof(struct node));
	struct node *n3=(struct node *)malloc(sizeof(struct node));
	n1->data =10;
	n1->next =n2;
	n2->data =20;
	n2->next =n3;
	n3->data =30;
	n3->next =NULL;
	printf("node 1 value : %d\n",n1->data);
	printf("node 2 value : %d\n",n1->next->data);
	printf("node 3 value : %d\n",n1->next->next->data);
	return 0;
}
