#include <stdio.h>
int reverse(int n){
	int re;
	re=0;
	while(n!=0){
	int result=n%10;
		re=re*10+result;
		n=n/10;
	}
		return re;
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%d",reverse(n));
	return 0;
}
