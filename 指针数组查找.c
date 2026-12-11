#include <stdio.h>
int count(int*list, int n, int x){
	int j,re;
	re=0;
	for(j=0;j<n;j++){
		if(x==list[j]) re=re+1;
	}
	return re;
}
int main(){
	int n,i,x,re,arr[11];
	int *list;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	scanf("%d",&x);
	list=arr;
	re=count(list,n,x); //可以不定义list，直接传（arr，n，x）// 
	printf("%d",re);
}
 
