#include<stdio.h>
main()
{
	int n,m,i,s=0;
	scanf("%d %d",&n,&m);
	for(i=n;i<=m;i++)
	{
		if((i/1000==i%10)&&(i/10%10==i/100%10))
		{
			s++;
		}
	}
	printf("%d",s);
}
