#include<stdio.h>
main()
{
	int i,j,count=0;
	printf("enter n");
	scanf("%d",&n);
	for(i=2; i<=100; i++)
	{
		for(j=1; j<i; j++)
		{
			if(i/j==0)
			count++;
		}
		if(count==2)
		printf("%d\t");
		count=0;
	}
}
