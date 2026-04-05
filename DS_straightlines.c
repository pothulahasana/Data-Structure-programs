#include<stdio.h>
#include<math.h>
struct point{
	int x,y;
};
struct line{
	struct point p1,p2;
};
double distance(struct line l){
	return sqrt(pow(l.p2.x-l.p1.x,2)+pow((l.p2.y-l.p1.y),2));
}
int main(){
	struct line l1={{1,7},{3,4}};
	struct line l2={{7,9},{2,3}};
	double length1=distance(l1);
	double length2=distance(l2);
	if(length1>length2){
		printf("line 1 -> (%d,%d),(%d,%d)\n distance -> %lf",l1.p1.x,l1.p1.y,l1.p2.x,l1.p2.y,length1);
	}
	else{
		printf("line 2 -> (%d,%d),(%d,%d)\n distance -> %lf",l2.p1.x,l2.p1.y,l2.p2.x,l2.p2.y,length2);
	}
	return 0;
}
