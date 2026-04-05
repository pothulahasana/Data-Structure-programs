#include<stdio.h>
struct point{
	int a,b;
};
typedef struct point po;
print_point(po p){
	printf("%d %d\n",p.a,p.b);
}
int main(){
	po p1={1,2};
	po p2={20,30};
	printf("Before swapping\n");
	print_point(p1);
	print_point(p2);
	printf("After swapping\n");
	po temp=p1;
	p1=p2;
	p2=temp;
	print_point(p1);
	print_point(p2);
	return 0;
}
