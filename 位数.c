#include <stdio.h>
int main()
{
	int a,count;
	count=0;
	scanf("%d",&a);
	if(a==0){
		count=1;
	}
	if(a!=0){

	while(a!=0){
		a=a/10;
		count++;
	}
			}
	printf("%d",count);
	return 0;
 } 
