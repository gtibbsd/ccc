#include<stdio.h>
main()
{
	int s=0,i,n,m,x;
	scanf("%d %d",&n,&m);
	for(x=n;x<=m;x++)
	{
		if(x==1)
		    continue;
		for(i=2;i<=x;i++)
		{
			if(i==x)
				s++;
			if(x%i==0)
				break;
		}
	}
	printf("%d",s);
}
