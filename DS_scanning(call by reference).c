#include<stdio.h>
struct student{
	int id;
	char name[20];
	double cgpa;
};
typedef struct student stu;
void read(stu *s){
	printf("enter id :");
	scanf("%d",&s->id);
	printf("enter name :");
	scanf("%s",&s->name);
	printf("enter cgpa :");
	scanf("%lf",&s->cgpa);
}
int main(){
	stu s1,s2,s3;
	read(&s1);
	read(&s2);
	read(&s3);
	printf("%d %s %.2lf\n",s1.id,s1.name,s1.cgpa);
	printf("%d %s %.2lf\n",s2.id,s2.name,s2.cgpa);
	printf("%d %s %.2lf\n",s3.id,s3.name,s3.cgpa);
}
