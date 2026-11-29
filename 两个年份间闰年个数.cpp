#include<stdio.h>
main()
{
	int n,m,i,a,b,s=0;
	scanf("%d %d",&n,&m);
	if(n>m){
		a=m;b=n;
	}
	else{
		a=n;b=m;
	}
	for(i=a;i<=b;i++)
	{
		if((i%400==0)||(i%100!=0&&i%4==0))
		    s++;
		else
		    continue;
	}
	printf("%d",s);
} 
