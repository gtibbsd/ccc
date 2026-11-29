#include<stdio.h>
main()
{
	int n,m,i,s=0,a,b;
	scanf("%d %d",&n,&m);
	if(n>m){
		a=m;b=n;
	}
	else{
		a=n;b=m;
	}
	for(i=a;i<=b;i++)
	{
		if((i/1000==i%10)&&(i/10%10==i/100%10))
		{
			s++;
		}
	}
	printf("%d",s);
}
