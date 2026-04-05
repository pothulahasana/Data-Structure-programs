#include<stdio.h>
struct rectangle{
	int len,wid,area,peri;
};
int main(){
	struct rectangle r1,r2;
	printf("length and width of rectangle 1\n");
	scanf("%d%d",&r1.len,&r1.wid);
	printf("length and width of rectangle 2\n");
	scanf("%d%d",&r2.len,&r2.wid);
	printf("Area and Perimeter of rectangle 1\n");
	r1.area=r1.len*r1.wid;
	r1.peri=2*(r1.len+r1.wid);
	printf("area of r1 --> %d perimeter of r1 --> %d\n",r1.area,r1.peri);
	printf("Area and Perimeter of rectangle 2\n");
	r2.area=r2.len*r2.wid;
	r2.peri=2*(r2.len+r2.wid);
	printf("area of r2 --> %d perimeter of r2 --> %d\n",r2.area,r2.peri);
	return 0;
}
