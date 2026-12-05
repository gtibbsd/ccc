#include<stdio.h>
main()
{
	int i,s=0,n,sum=0;
	scanf("%d",&n);
	int num=n+1;
	while(s<10)
	{
		int flag=1;
		for(i=2;i<num;i++)
		{
			if(num%i==0)
			{
				flag=0;
				break;
			}
		}
		if(flag==1)
		{
			sum=sum+num;
			s++;
		}
		num++;
	}
	printf("%d",sum);
}
