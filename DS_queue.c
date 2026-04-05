#include<stdio.h>
#define n 100
int rear=-1,front=0;
int que[n];
void insertion(int val){
	if(rear==n-1){
		printf("overflow\n");
	}
	else{
		rear++;
		que[rear]=val;
	}
}
void deletion(){
	if(front>rear){
		printf("underflow\n");
		return ;
	}
	else{
		printf("deleted element is %d\n",que[front]);
		front++;
	}
}
int get_front(){
	if(front>rear){
		printf("underflow\n");
		return -1;
	}
	else{
		return que[front];
	}
}
int get_rear(){
	if(front>rear){
		printf("underflow\n");
	}
	return que[rear];
}
void Isempty(){
	if(front>rear){
		printf("queue is empty\n");
	}
	else{
		printf("queue is not empty\n");
	}
}
void Isfull(){
	if(rear==n-1){
		printf("queue is full\n");
	}
	else{
		printf("queue is not full\n");
	}
}
void display(){
	if(front>rear){
		printf("overflow\n");
	}
	else{
		int i;
		for(i=front;i<=rear;i++){
			printf("%d ",que[i]);
		}
		printf("\n");
	}
}
int main(){
	int i,ch,val,res;
	while(1){
		printf("menu\n1.insertion\n2.deletion\n3.get front\n4.display\n5.is_empty\n6.is_full\n7.get rear\nother to exit\n");
		scanf("%d",&ch);
		if(ch==1){
			printf("enter the value : ");
			scanf("%d",&val);
			insertion(val);
		}
		else if(ch==2){
			deletion();
		}
		else if(ch==3){
			res=get_front();
			printf("%d is at front\n",res);
		}
		else if(ch==4){
			display();
		}
		else if(ch==5){
			Isempty();
		}
		else if(ch==6){
			Isfull();
		}
		else if(ch==7){
			res=get_rear();
			printf("%d is at rear\n",res);
		}
		else{
			printf("thank you\n");
			break;
		}
	}
	return 0;
}
