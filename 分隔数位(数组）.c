#include <stdio.h>
int main(){
	int n,x,arr[10],i,j;
	scanf("%d",&n);
	x=1;
	i=0;
		if(n==0){
	 printf("0");
	 return 0;}
	if(n!=0){

	while(n>0){
	x=n%10;
	n=n/10;
	arr[i]=x;
	i++;
	}
}
	printf("%d",arr[i-1]);
	for(j=i-2;j>=0;j--){
	printf(",%d",arr[j]);}
	return 0;
}
