#include <stdio.h>
int main()
{
	int x,a;
	double tep; 
	tep=0.0;
	a=0;
	scanf("%d",&x);
	switch(x){
		case 1:printf("Spring\n");tep=16.6;break;
		case 2:printf("Sunmmer\n");tep=35.4;break;
		case 3:printf("Autumn\n");a=55;break;
		case 4:printf("Winter\n");a=30;break;
		default:printf("Error");break;
		}
	if (x==1||x==2)
	printf("%.1f",tep);
	else if(x==3||x==4)
	printf("%d",a);
	return 0;
}
