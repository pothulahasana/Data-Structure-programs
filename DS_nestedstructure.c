#include<stdio.h>
struct date{
	int date,mon,year;
};
struct student{
	int id;
	char name[40];
	float cgpa;
	char college[40];
	struct date dob;
};
int main(){
	struct student s={1,"Manu",8.9,"Aus",{30,01,2007}};
	struct student s1;
	scanf("%d%s%f%s%d%d%d",&s1.id,&s1.name,&s1.cgpa,&s1.college,&s1.dob.date,&s1.dob.mon,&s1.dob.year);
	printf("id\tname\tcgpa\tcollege\tdateofbirth\n");
	printf("-------------------------------------------\n");
	printf("%d\t%s\t%.2f\t%s\t%d-%d-%d\n",s.id,s.name,s.cgpa,s.college,s.dob.date,s.dob.mon,s.dob.year);
	printf("%d\t%s\t%.2f\t%s\t%d-%d-%d\n",s1.id,s1.name,s1.cgpa,s1.college,s1.dob.date,s1.dob.mon,s1.dob.year);
	printf("Age -- > %d\n",2025-s.dob.year);
	return 0;
}
