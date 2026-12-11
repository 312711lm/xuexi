#include <stdio.h>
int main()
{
	int n,a,b,c,d,temp;
	scanf("%d",&n);
	a=n/100; 
	b=(n/10)%10;
	c=n%10;
	temp=a;
	a=c;
	c=temp;
	d=a*100+b*10+c;
	printf("%d",d);
	return 0;
 } 
