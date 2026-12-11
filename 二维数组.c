#include <stdio.h>
int main(){
	int n,arr[9][9],i,j,re;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			arr[i][j]=i*n+j+1;
		}
	}
		for(i=0;i<n;i++){
		for(j=0;j<n;j++){
		printf("%d ",arr[i][j]);
		
		}
		printf("\n");
	}
 
		for(i=0;i<n;i++){
			re=0; 
		for(j=0;j<n;j++){
		re=re+arr[i][j];

		}
				printf("%d\n",re);
	}
	return 0;
}
