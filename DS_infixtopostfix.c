#include<stdio.h>
#include<string.h>
int preceed(char ch){
	if(ch=='*'||ch=='/'){
		return 2;
	}
	else if(ch=='+'||ch=='-'){
		return 1;
	}
	else{
		return 0;
	}
}
void infix_to_post(char infix[]){
	int i,j=0;
	char postfix[strlen(infix)+1];
	char st[strlen(infix)+1];
	int top=-1;
	for(i=0;i<strlen(infix);i++){
		if(preceed(infix[i])==0){
			postfix[j++]=infix[i];
		}
		else{
			if(top==-1){
				st[++top]=infix[i];
			}
			else{
				while(top!=-1&&(preceed(infix[i])<=preceed(st[top]))){
					postfix[j++]=st[top--];
				}
					st[++top]=infix[i];
			}
		}
	}
	while(top>-1){
		postfix[j++]=st[top--];
	}
	postfix[j]='\0';
	printf("postfix notation is : %s",postfix);
	post_to_ans(postfix);
}
void post_to_ans(char s[]){
	int stack[1001];
	int top=-1;
	int i,j=0;
	for(i=0;i<strlen(s);i++){
		char ch=s[i];
		if(s[i]!='*'&&s[i]!='/'&&s[i]!='+'&&s[i]!='-'){
			stack[++top]=s[i]-'0';
		}
		else{
			int op2=stack[top--];
			int op1=stack[top--];
			int res;
			if(s[i]=='+') res=op1+op2;
			else if(s[i]=='-') res=op1-op2;
			else if(s[i]=='*') res=op1*op2;
			else res=op1/op2;
			stack[++top]=res;
		}
	}
	printf("\n%d ",stack[top]);
}
int main(){
	char infix[1001];
	printf("give an operation \n");
	scanf("%s",infix);
	printf("infix notation : %s\n",infix);
	infix_to_post(infix);
	return 0;
}
