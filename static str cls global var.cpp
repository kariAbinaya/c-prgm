#include<stdio.h>
static int i=5;
void dis()
{
	i++;
}
main()
{
	dis();
	dis();
	dis();
	printf("%d\n",i);
}
