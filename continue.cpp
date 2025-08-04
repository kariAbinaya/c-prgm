#include<stdio.h>
main()
{
	int i;
	for (i=0;i<10;i++)
	{
		if(i==3)
		{
			printf("don't execute");
			continue;
		}
		printf("%d\n",i);
	}
}
