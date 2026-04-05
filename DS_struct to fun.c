#include<stdio.h>
struct box{
	int w,h,l;
};
int fun(struct box x){
	printf("%d %d %d\n",x.w,x.h,x.l);
}
int main(){
	struct box box1={7,8,9};
	struct box box2={1,2,3};
	fun(box1);
	fun(box2);
	return 0;
}
