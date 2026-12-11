#include <stdio.h>
int main(){
	int n,arr[99],x,i,re,y;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	scanf("%d",&x);
	re=0;
	y=0;
	for(i=0;i<n;i++){
		if(arr[i]==x){
		y=i;
		re=1;}
	}
	if(re==0) printf("Not Found");
	if(re==1) printf("%d",y);
	return 0;
} 
