#include<stdio.h>
struct student{
	int id;
	char name[20];
};
int main(){
	struct student s1;
	printf("size of the struct student : %d",sizeof(s1));
	return 0;
}
