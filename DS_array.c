#include<stdio.h>
struct student{
	int id;
	char name[40];
	int age;
};
int main(){
	struct student s[5]={{1,"manu",19},{2,"pooja",20},{3,"ammu",18},{4,"bunny",17},{5,"siva",14}};
	struct student s1[5];
	int i;
	printf("Enter data for next 5 students\n");
	for(i=0;i<5;i++){
		scanf("%d%s%d",&s1[i].id,s1[i].name,&s1[i].age);
	}
	printf("The data for first 5 students\n");
	for(i=0;i<5;i++){
	printf("%d %s %d\n",s[i].id,s[i].name,s[i].age);
	}
	printf("The data for next 5 students\n");
	for(i=0;i<5;i++){
	printf("%d %s %d\n",s1[i].id,s1[i].name,s1[i].age);
	}
	return 0;
}
