#include <stdio.h>
int main()
{
	int a,max,min;
	scanf("%d",&a);
	max=a;
	min=a;
	do{
		scanf("%d",&a);
		if(a!=0){
		
		if(a>=max){
			max=a;
		}
		if(a<=min){
			min=a;
		}
	}
	}while(a!=0);
	printf("%d %d",max,min);
	return 0;
 } 
