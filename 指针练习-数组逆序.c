#include <stdio.h>
void reserve(double *a, int n){
	int j;
	double temp;
	for(j=0;j<n/2;j++){
		temp=a[j];
		a[j]=a[n-1-j];
		a[n-1-j]=temp;
	}
}
int main(){
	double arr[81];
	int n,i;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%lf",&arr[i]);
	}
	reserve(arr,n);
	for(i=0;i<n;i++){
		printf("%.2f ",arr[i]);
	}
	return 0;
}
