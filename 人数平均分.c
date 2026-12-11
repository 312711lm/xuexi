#include <stdio.h>
int total=0,pass=0,sum=0;
void input_scores(int n) 
{
	int i,sc;
 	for(i=0;i<n;i++){
 		scanf("%d",&sc);
 		total++;
 		if(sc>=60) pass++;
 		sum=sum+sc;
	 }
}
int main()
{
	int n;
	double re;
	scanf("%d",&n);
	input_scores(n);      //调用函数// 
	re=(double)sum/total;  //强制转换变量类型// 
	printf("%.2f\n",re);
	printf("%d",pass);
		return 0;
 } 
