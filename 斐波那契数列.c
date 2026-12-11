#include <stdio.h>
int main(){
	int arr[99],n,i;
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		if(i==1||i==2) arr[i]=1;
		else arr[i]=arr[i-1]+arr[i-2];
		printf("%d\n",arr[i]);
	}
	return 0;
} 
