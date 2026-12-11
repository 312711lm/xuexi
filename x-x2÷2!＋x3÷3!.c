#include <stdio.h>
#include<math.h>
int main()
{
	double x,s,re;
	int n;
	n=1;
	s=0;
	scanf("%lf",&x);
	re=x;
	while(fabs(re)>=1e-5){
		s=s+re;
		n++;
		re=-re*x/n;
	}
	s=s+re;
	printf("%.5f",s);
	return 0;
}
