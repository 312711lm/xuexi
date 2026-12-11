#include <stdio.h>
int main(){
	int m,n,k,g,i,j,value,arr[10][10],re;
	scanf("%d %d",&m,&n);
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			arr[i][j]=0;
		}
	}
	scanf("%d",&k);
	for(g=1;g<=k;g++){
		scanf("%d %d %d",&i,&j,&value);
		arr[i-1][j-1]=value;
	}
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			printf("%d ",arr[i][j]);
		}
		printf("\n");
	}
	re=0;
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
		if(arr[i][j]!=0) re=re+arr[i][j];
		}
	}
	printf("%d",re);
	return 0;
}
