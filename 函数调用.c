#include <stdio.h>
void number(int n){
	int i;
	for(i=1;i<=n;i++){
		printf("%d",i);
	}
}
int main()
{
	int num;
	scanf("%d",&num);
	number(num);
	return 0;
}

