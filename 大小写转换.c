#include <stdio.h>
int main()
{
	int a;
	scanf("%c",&a);
	if(a>='A'&&a<='Z'){
	printf("%c",a+32);
    }
	else if(a>='a'&&a<='z'){
	printf("%c",a-32);
    }
	else{
	printf("Not a Letter");
	}
	return 0;
 } 
