#include<stdio.h>
main()
{
	int s=1,i,n;
	scanf("%d",&n);
	if(n<=1)//判断是否大于1，2 
			s=0;
	else
	if(n==2)
			s=1;
	else
	    for(i=2;i<n;i=i+1)//循环，i<n就一直进行 
	    {
			if(n%i==0)//判断i是不是n的因数 
			{
		    s=0;break;
			}
	    }
	 if(s==0)//s=0说明不是素数，s=1说明是 
	     printf("%d",s);
	 else
	     printf("%d",s);

}
