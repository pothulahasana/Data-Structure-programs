#include<stdio.h>
#include<math.h>
struct point{
	int x,y;
};
double distance(struct point p1,struct point p2){
	double d=sqrt(pow(p1.x-p2.x,2)+pow(p1.y-p2.y,2));
	printf("%.2lf\n",d);
}
int main(){
	struct point p1={3,5};
	struct point p2={7,9};
	distance(p1,p2);
	return 0;
}

