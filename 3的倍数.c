#include <stdio.h>
int main()
{
	int n,i,a;
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		a=i%3;
		if(i==3){
			printf("%d",i);
		}
		else if(a==0&&i!=3){
			printf(",%d",i);
		}
	}
	return 0;
}
