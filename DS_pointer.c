#include<stdio.h>
struct student{
	int id;
	char name[20];
	double cgpa;
};
typedef struct student stu;
int main(){
	int i;
	stu s1={1,"alice",8.9};
	stu *ptr=&s1;
	printf("ID --> %d\nNAME --> %s\nCGPA --> %.2lf",ptr->id,ptr->name,ptr->cgpa);
	return 0;
}
