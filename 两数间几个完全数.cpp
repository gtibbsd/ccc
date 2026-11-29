#include<stdio.h>
main()
{
	int i,n,m,s=0,a,b,c,sum;
	scanf("%d %d",&n,&m);
	if(n>m){
		a=m;b=n;
	}
	else{
		a=n;b=m;
	}
	for(i=a;i<=b;i++)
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
