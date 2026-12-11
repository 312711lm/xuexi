#include <stdio.h>
void change(int *p1,int *p2){
	int temp;
	temp=*p1;
	*p1=*p2;
	*p2=temp;
}
int main(){
	int a,b;
	scanf("%d%d",&a,&b);
	change(&a,&b);
	printf("%d %d",a,b);
	return 0;
}
