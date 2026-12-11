#include <stdio.h>
#include <math.h>
int main()
{
	double a,b,c,x,y,temp;
	scanf("%lf%lf%lf",&a,&b,&c);
	x=(-b+sqrt(b*b-4*a*c))/(2*a);
	y=(-b-sqrt(b*b-4*a*c))/(2*a);
	if (x<y){
		temp=x;//将x的值储存到变量temp中// 
		x=y;//将y的值赋予x// 
		y=temp;//将temp的值（原x的值）赋予y，完成x和y的交换// 
	}
	printf("%.3f %.3f",x,y);
	return 0;
}
