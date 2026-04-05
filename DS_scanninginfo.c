#include<stdio.h>
struct student{
	int rollno;
	char name[20];
	int age;
};
int main(){
	struct student s1,s2;
	scanf("%d%s%d",&s1.rollno,s1.name,&s1.age);
	scanf("%d%s%d",&s2.rollno,s2.name,&s2.age);
	printf("rollno--> %d\nname --> %s\nage--> %d\n",s1.rollno,s1.name,s1.age);
	printf("rollno--> %d\nname --> %s\nage--> %d\n",s2.rollno,s2.name,s2.age);
	return 0;
}
