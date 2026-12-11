#include <stdio.h>
int main()
{
	double num,result,count;
	result=0;
	count=0;
	while(num!=-1){
		scanf("%lf",&num);
		if(num!=-1){        //不加筛选的话，-1也被计入result中// 
		result=result+num;
		count++;
	}
	}
	result=result/count; 
	printf("%.1f",result);
	return 0;
 } 
