#include<stdio.h>
main()
{
	int s=0,i,n,m,x,a,b;
	scanf("%d %d",&n,&m);
	if(n<m){
	    a=n;b=m;	
	}
	else{
	    a=m;b=n;
	}
	for(x=a;x<=b;x++)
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
