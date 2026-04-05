#include<stdio.h>
struct book{
	int id;
	char bookname[40];
	char author[40];
	int publish;
	double price;
	int pages;
};
int main(){
	struct book b1,b2,b3;
	printf("enter the data of id,bookname,author,publish,price,pages\n");
	scanf("%d%s%s%d%lf%d",&b1.id,b1.bookname,b1.author,&b1.publish,&b1.price,&b1.pages);
	scanf("%d%s%s%d%lf%d",&b2.id,b2.bookname,b2.author,&b2.publish,&b2.price,&b2.pages);
	scanf("%d%s%s%d%lf%d",&b3.id,b3.bookname,b3.author,&b3.publish,&b3.price,&b3.pages);
	printf("The details of the books are \n");
	printf("%d %s %s %d %.2lf %d\n",b1.id,b1.bookname,b1.author,b1.publish,b1.price,b1.pages);
	printf("%d %s %s %d %.2lf %d\n",b2.id,b2.bookname,b2.author,b2.publish,b2.price,b2.pages);
	printf("%d %s %s %d %.2lf %d\n",b3.id,b3.bookname,b3.author,b3.publish,b3.price,b3.pages);
}
