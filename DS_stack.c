#include<stdio.h>
int st[10000],size,top=-1;
void push(int val){
	if(top==size-1){
		printf("you cannot enter an element as the stack is full !!\n");
		return;
	}
	st[++top]=val;
}
void peek(){
	if(top==-1){
		printf("stack is empty\n");
		return;
	}
	printf("the top is at the element : %d\n",st[top]);
}
void pop(){
	if(top==-1){
		printf("stack is empty\n");
		return;
	}
	printf("%d is deleted or popped\n",st[top]);
	top--;
}
void display(){
	if(top==-1){
		printf("stack is empty\n");
		return;
	}
	int i;
	for(i=top;i>=0;i--){
		printf("%d ",st[i]);
	}
	printf("\n");
}
void Isempty(){
	if(top==-1){
		printf("The stack is empty\n");
	}
	else{
		printf("the stack is not empty\n");
	}
}
void Isfull(){
	if(top==size-1){
		printf("the stack is full\n");
	}
	else
	{
		printf("the stack is not full\n");
	}
}
int main(){
	int ch;
	printf("enter the size : ");
	scanf("%d",&size);
	while(1){
		printf("menu :\n");
	    printf("1.push\n2.pop\n3.dispaly\n4.peek\n5.is empty\n6.is full\nany other to exit\n");
	    scanf("%d",&ch);
	    if(ch==1){
	    	int val;
	    	printf("enter an element : ");
	    	scanf("%d",&val);   // push is used to insert an element into the stack
	    	push(val);
		}
		else if(ch==2){
			pop();
		}
		else if(ch==3){
			display();
		}
		else if(ch==4){
			peek();
		}
		else if(ch==5){
			Isempty();
		}
		else if(ch==6){
			Isfull();
		}
		else{
			printf("thank you\n");
			break;
		}
	}
	return 0;
}
