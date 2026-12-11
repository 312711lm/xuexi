#include <stdio.h>
int is_prime(int i)
{
	int j;
	for(j=2;j<i;j++){
		if(i%j==0) break;}
		if(i==j) return 1;
		else return 0;
	
}
int print_primes(int a,int b)
{
	int i,m,n;
	n=0;
	for(i=a;i<=b;i++){
		m=is_prime(i);
		if(m==1){
			printf("%d\n",i);
			n++;
		}
	}
	return n;
}
int main()
{
	int a,b,c;
	scanf("%d%d",&a,&b);
	c=print_primes(a,b);
	printf("%d",c);
	return 0;
}
