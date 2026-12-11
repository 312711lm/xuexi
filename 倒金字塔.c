#include <stdio.h>
void showpicture(int n){
	int j;
	if(n==0){
		return;
	}
	for(j=n;j>=1;j--){
		printf("%d",n);
	}
	printf("\n");
	showpicture(n-1);
}
int main(){
	int n;
	scanf("%d",&n);
	showpicture(n);
	return 0;
}
