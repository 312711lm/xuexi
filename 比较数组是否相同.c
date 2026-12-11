#include <stdio.h>
#include <string.h>
int main(){
	char str[21],arr[21];
	int a,b;
	scanf("%s",str);
	scanf("%s",arr);
	a=strlen(str);
	b=strlen(arr);
	printf("%d\n",a);
	printf("%d\n",b);
	if(strcmp(str,arr)==0) printf("Yes");
	else printf("No");
	return 0;
} 
