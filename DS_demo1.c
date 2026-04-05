#include<stdio.h>
struct employee{
	int id;
	char name[40];
	int age;
};
int main(){
	struct employee e1={1,"Maneesha",18};
	struct employee e2={name:"Aditya",id:2,age:19};
	printf("size of struct employee : %d\n",sizeof(e1));
	printf("size of struct employee : %d\n",sizeof(struct employee));
	printf("id --> %d  name--> %s  age--> %d\n",e1.id,e1.name,e1.age);
	printf("id --> %d  name--> %s  age--> %d\n",e2.id,e2.name,e2.age);
	return 0;
}
