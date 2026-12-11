#include <stdio.h>
int main(){
	int fib[10],i,min,max,re;
	double result;
	for(i=0;i<10;i++){
		scanf("%d",&fib[i]);
	}
	min=0;
	for(i=1;i<10;i++){
		if(fib[min]>fib[i]){
			min=i;
		}
	}
	max=0;
		for(i=1;i<10;i++){
		if(fib[max]<fib[i]){
			max=i;
		}
	}
	re=0;
	for(i=0;i<10;i++){
	if(i!=min&&i!=max){
		re=re+fib[i]; 
	}
}
	result=(double)re/8;
	printf("%.1f",result);
	return 0;
} 
