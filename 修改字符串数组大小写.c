#include <stdio.h>
int countchar(char s[], char ch){
	int i,num;
	num=0;
	for(i=0;s[i]!='\0';i++){
		if(s[i]==ch) num++;
	}
	return num;
}
void change(char *p){
	int j;
	for(j=0;p[j]!='\0';j++){
		if(p[j]=='W') p[j]='w';
		else if(p[j]=='w') p[j]='W';
	}
}
int main(){
	char s[81];
	int num1,num2,re;
	gets(s);
	num1=countchar(s,'W');
	num2=countchar(s,'w');
	re=num1+num2;
	change(s);
	printf("%d\n",re);
	puts(s);
	return 0;
}
