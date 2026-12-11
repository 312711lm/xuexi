#include <stdio.h>
int main(){
	char st[81];
	int i,re;
	gets(st);
	re=0;
	for(i=0;st[i]!='\0';i++){
		if(st[i]<='z'&&st[i]>='a'&&st[i]!='a'&&st[i]!='e'&&st[i]!='i'&&st[i]!='o'&&st[i]!='u'){
			re=re+1;
		}
}
	printf("%d",re);
	return 0;
}
