#include<stdio.h>
main()
{
	int i,n,m,s=0,c,sum;
	scanf("%d %d",&n,&m);
	for(i=n;i<=m;i++)
	{
		sum=0;
		for(c=1;c<i;c++)
		{
			if(i%c==0)
			{
				sum=sum+c;
			}
		}
		if(sum==i)
		{
			s++;
		}
	}
	printf("%d",s);
}
