#include <stdio.h>
int main()
{
	int n,i,result;
	result=0;
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		if(i%2!=0)
		result=result+i;
		if(i%2==0){
			result=result;
		}
	}
	printf("%d",result);
	return 0;
 } 
