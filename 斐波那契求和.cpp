#include<stdio.h>
main()
{
	int a=1,b=1,sum,i,t,n;//sum是和，t是一个容器
	scanf("%d",&n);
    if(n<=0)
        printf("0");
    for(i=1;i<=n;i++)
    {
		sum=sum+a;
		t=a;//a放容器里面 
		a=b;//a变成下一个数 
		b=t+b;//b变成下下一个 
	}
	printf("%d",sum);
}
