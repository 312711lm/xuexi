#include <stdio.h>
int day_of_year(year,month,day){
	int i,re,arr[2][13]={{0,31,28,31,30,31,30,31,31,30,31,30,31},
	{0,31,29,31,30,31,30,31,31,30,31,30,31}};
	re=day;
	if((year%4==0&&year%100!=0)||year%100==0){
		for(i=0;i<month;i++){
			re=re+arr[1][i];
		}
	}
	else 	for(i=0;i<month;i++){
			re=re+arr[0][i];
		}
		return re;
}
int main(){
	int year,month,day,re;
	scanf("%d%d%d",&year,&month,&day);
	re=day_of_year(year,month,day);
	printf("%d",re);
	return 0;
}
