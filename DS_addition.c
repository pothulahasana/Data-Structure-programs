#include<stdio.h>
struct sum{
	int a,b;
};
int fun(struct sum s){
	printf("%d", s.a+s.b);
}
int main(){
	struct sum s1;
	scanf("%d%d",&s1.a,&s1.b);
	fun(s1);
}
