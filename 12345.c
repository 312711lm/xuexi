#include <stdio.h>
int main()
{
	int a,b,c,d,result;
	scanf("%d",&a);
	b=a/10000;
	c=(a/100)%10;
	d=a%10;
	result=b*100+c*10+d;
	printf("%d",result);
	return 0;
 } 
