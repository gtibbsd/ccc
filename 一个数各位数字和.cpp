#include<stdio.h>
main()
{
	int n,a,s=0;
	scanf("%d",&n);
	if(n<0)
	    n=-n;
	for(;n!=0;n=n/10)
	{
		a=n%10;
		s=s+a;
	}
	printf("%d",s);
}
