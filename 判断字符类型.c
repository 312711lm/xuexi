#include <stdio.h> 
int main ()
{
	char c;
	scanf("%c",&c);
	if(c>='0'&&c<='9'){//c中会1把单引号内内容自动转换成ASCII，判断字母也可以用‘A’// 
	  printf("1");
	}
	else{
		printf("0");
	}
	return 0;
}
