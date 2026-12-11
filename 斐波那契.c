#include <stdio.h>
int fib(int n){
		if (n==1||n==2){
			return 1;
		}
		else if(n>2){
		return fib(n-1)+fib(n-2);
		printf("%d",fib(n));
	}
	}
int main()
{
	int a,b,i;
	scanf("%d%d",&a,&b);
	for(i=a;i<=b;i++){
		printf("%d ",fib(i));
	}
	return 0;
}
