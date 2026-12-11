#include <stdio.h>
int main(){
	char st[]="acfghkmopsuwyz";
	char n;
	int min,max,mid;
	scanf("%c",&n);
	min=0;
	max=13;
	while(min<=max){
		mid=(min+max)/2;
		if(st[mid]==n) break;
		else if(st[mid]<n) min=mid+1;
		else max=mid-1;
	}
	if(st[mid]==n) printf("%d",mid);
	else printf("The char is not in the string.");
	return 0; 
}
