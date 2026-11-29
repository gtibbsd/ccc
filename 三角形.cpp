#include<stdio.h>
main()
{
	int a,b,c;
	printf("三角形的底：\n");
	scanf("%d",&a);
	if (a<=0) printf("error");
	else printf("三角形的高：\n");
	scanf("%d",&b);
	if (b<=0) printf("error");
	else c=a*b/2;
	printf("三角形的面积：%d\n",c);
}
