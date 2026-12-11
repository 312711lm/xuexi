#include <stdio.h>
int  GenerateNumber(int a,int i)
{
	int j,result;
	result=0;
	for(j=1;j<=i;j++){
		result=result*10+a;
	}
	return result;
}
int main()
{
	int a,n,i,re,result;
	re=0;
	scanf("%d%d",&a,&n);
	for(i=1;i<=n;i++){
	re=re+GenerateNumber(a,i);
	}
	printf("%d",re);
	return 0;
}
