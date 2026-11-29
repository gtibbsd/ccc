#include<stdio.h>
main()
{
	int i,n,m,s,a,b;
	scanf("%d %d",&n,&m);
	if(n>m){
		a=n;b=m;
	}
	else{
		a=m;b=n;
	}
	for(i=1;i<=a;i++)
	{
		if(a%i==0&&b%i==0)
		{
			s=i;
		}
	}
	printf("%d",s);
}
