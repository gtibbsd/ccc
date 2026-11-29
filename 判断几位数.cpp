#include<stdio.h>
main()
{
	int n,i=0;
	scanf("%d",&n);
	if(n<0)//先判断是否大于0 
	    n=-n;
	if(n==0)
	    i=1;
	else
	    for(;n!=0;n=n/10)//n!=0,n是否大于0 
	        i=i+1;//i等于几就是几位数 
	printf("%d",i);
}
