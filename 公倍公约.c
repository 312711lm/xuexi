#include <stdio.h> 
int max(int c,int d){
	int n,i;
if(c>d){
		n=c;
		c=d;
		d=n;
	}
	for(i=c;i>=1;i--){
	if(c%i==0&&d%i==0){
		return i;
	}
}
	return 1;
}
int min(int e,int f,int max){
	int m;
	m=(e/max)*f;
	return m;
}
int main(){
	int a,b,h,l;
	scanf("%d%d",&a,&b);
	h=max(a,b);
	l=min(a,b,h); 
	printf("%d %d",h,l);
	return 0;
}

