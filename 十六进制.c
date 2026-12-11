#include <stdio.h>
int main(){
	char arr[20],str[20];
	int i,j,k;
	long num;
	scanf("%s",arr);
	j=0;
	for(i=0;arr[i]!='\0';i++){
		if((arr[i]>=48&&arr[i]<=57)
		||(arr[i]>=65&&arr[i]<=70)
		||(arr[i]>=97&&arr[i]<=102)){
		str[j]=arr[i];
		j++;
		}
	}
	str[j]='\0' ;//不补0的话会一直读垃圾// 
	num=0;
	for(k=0;str[k]!='\0';k++){
		if(str[k]>=48&&str[k]<=57) num=num*16+(str[k]-48);
		else if(str[k]>=65&&str[k]<=70) num=num*16+(str[k]-55);
		else if(str[k]>=97&&str[k]<=102) num=num*16+(str[k]-87);
	}
	printf("%ld",num);
	return 0;
}
