#include <stdio.h>
int main()
{
	int n,a;
	scanf("%d",&n);
	a=(n%4==0&&n%100!=0)||(n%400==0);//等号右侧计算一个判断结果，输出0/1，并存到变量a中// 
	printf("%d",a);
	return 0;
 } 
