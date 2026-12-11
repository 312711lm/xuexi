#include <stdio.h>
void sort(int *list, int n){
	int j,k,temp;
	for(k=0;k<n-1;k++){
	for(j=0;j<n-1;j++){
		if(list[j]>list[j+1]){
			temp=list[j];
			list[j]=list[j+1];
			list[j+1]=temp;
		}
	}
}
}
int main(){
	int n,a[11],i;
	scanf("%d",&n);
	for(i=0;i<n;i++) scanf("%d",&a[i]);
	sort(a,n);
	for(i=0;i<n;i++) printf("%d ",a[i]);
	return 0;
} 
