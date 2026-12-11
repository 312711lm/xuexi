#include <stdio.h>
#include <string.h>
int main(){
	char arr[5][81],*p[5],*max;
	int i;
	for(i=0;i<5;i++){
		gets(arr[i]);
		p[i]=arr[i];
	}
	max=arr[0];
	for(i=1;i<5;i++){
		if(strlen(max)<strlen(p[i])) {
			max=p[i];
		}
	}
	puts(max);
	return 0;
}
