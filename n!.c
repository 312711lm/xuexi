#include <stdio.h>
int getsum(int n)
{
	int m;
	if(n==0) m=0;  //µİ¹é³ö¿Ú// 
	else m=n+getsum(n-1);
	return m;
}
int main()
{
	int n;
	scanf("%d",&n);
	printf("%d",getsum(n));
	return 0;
}
