#include<stdio.h>
struct student{
	int id;
	char name[40];
	int marks[5];
	int total;
	double percent;
	char grade;
};
int getsum(int a[],int n)
{
    int i,sum=0;
	for(i=0;i<n;i++){
		sum=sum+a[i];
	}
	return sum;
}
double getpercent(int total){
	return (total/5.0);
}
char getgrade(double percent){
	if(percent>=90) return 'A';
	else if(percent<90&&percent>=80) return 'B';
	else if(percent<80&&percent>=70) return 'C';
	else return 'D';
}
int main(){
	int i;
	struct student s1;
	printf("enter id,name\n");
	scanf("%d%s",&s1.id,s1.name);
	printf("enter 5 subject marks\n");
	for(i=0;i<5;i++){
		scanf("%d",&s1.marks[i]);
	}
	s1.total=getsum(s1.marks,5);
	s1.percent=getpercent(s1.total);
	s1.grade=getgrade(s1.percent);
	printf("%d  %.2lf  %c",s1.total,s1.percent,s1.grade);
	return 0;
}
