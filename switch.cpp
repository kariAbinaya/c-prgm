#include<stdio.h>
main ()
{
	int choice,a,b;
	printf("enter a,b");
	scanf("%d %d",&a,&b);
	printf("select 1 for add \n");
	printf("select 2 for sub \n");
	printf("select 3 for mul \n");
	printf("select 4 for div \n");
	printf("enter choice");
	scanf("%d", &choice);
	switch (choice)
	{
		case 1:
		printf("%d",a+b);
		break;
		case 2:
		printf("%d",a-b);
		break;
		case 3:
		printf("%d",a*b);
		break;
		case 4:
		printf("%d",a/b);
		break;
		default:
		printf("select wrong choice");
	}
	}
