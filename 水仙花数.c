
#include <stdio.h>
int main(){
	int a,b,x,y,z,i;
	scanf("%d%d",&a,&b);
	for(i=a;i<=b;i++)
	{
	x=i%10;//个位//
	y=(i/10)%10;//十位//
		z=(i/100)%10;//百位//
	if(i==x*x*x+y*y*y+z*z*z)
	printf("%d\n",i);
	}
	return 0;
}
