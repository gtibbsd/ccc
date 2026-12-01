#include<stdio.h>
main()
{
	int s=0,n;
	scanf("%d",&n);
	if(n<0)
	n=-n;
	for(;n!=0;n=n/10)
	{
		s=s+n%10;
	}
	printf("%d",s);
}
