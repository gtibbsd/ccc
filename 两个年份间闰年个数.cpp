#include<stdio.h>
main()
{
	int n,m,i,s=0;
	scanf("%d %d",&n,&m);
	for(i=n;i<=m;i++)
	{
		if((i%400==0)||(i%100!=0&&i%4==0))
		    s++;
		else
		    continue;
	}
	printf("%d",s);
} 
