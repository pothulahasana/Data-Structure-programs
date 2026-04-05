#include<stdio.h>
struct student{
	int id;
	char name[20];
	double cgpa;
};
int fun(struct student *s){
	printf("the address in fun function : %u\n",s);
	s->id=101;
}
int main(){
	struct student s1={1,"alice",8.9};
	printf("the address in main function : %d\n",&s1);
	fun(&s1);
	printf("%d\n",s1.id);
	return 0;
}
