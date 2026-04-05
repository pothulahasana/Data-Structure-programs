#include<stdio.h>
#include<string.h>
struct employee{
	int id;
	char name[20];
	int age,salary;
	char org[20];
};
typedef struct employee emp;
print_emp(emp a[]){
	int i;
	for(i=0;i<3;i++){
		printf("%d  %s  %d  %d  %s\n",a[i].id,a[i].name,a[i].age,a[i].salary,a[i].org);
	}
}
void bubble(emp a[]){
	int i,j;
	for(i=0;i<3;i++){
		for(j=0;j<2;j++){
			if(a[j].id>a[j+1].id){
				emp temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	print_emp(a);
}
void bubble1(emp a[]){
	int i,j;
	for(i=0;i<3;i++){
		for(j=0;j<2;j++){
			if(strcmp(a[j].org,a[j+1].org)>0){
				emp temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	print_emp(a);
}
int main(){
	int i;
	emp e[3];
	for(i=0;i<3;i++){
		scanf("%d%s%d%d%[^\n]s",&e[i].id,e[i].name,&e[i].age,&e[i].salary,e[i].org);
	}
	printf("Before swapping\n");
	print_emp(e);
	printf("After swapping\n");
	bubble(e);
	printf("After swapping\n");
	bubble1(e);
	return 0;
}
