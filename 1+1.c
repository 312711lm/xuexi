#include <stdio.h>
int main()
{
	double a,c,result;
	char op; 
	scanf("%lf%c%lf",&a,&op,&c);
	switch(op){
		case'+':
			result=a+c;
			break;
			case'-':
			result=a-c;
			break;
			case'*':
			result=a*c;
			break;
			case'/':
			result=a/c;
			break;
			
	}
	
	printf("%.2f",result);
	return 0;
}
