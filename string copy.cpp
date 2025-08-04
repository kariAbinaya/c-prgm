#include<stdio.h>
#include<string.h>
main ()
{
	char st1[20];
	char st2[20];
	printf("enter string1:\n");
	scanf("%s",st1);
	printf("enter string2:\n");
	scanf("%s",st2);
	printf("%u\n",strlen(st1));
	//strcpy(st2,st1);
	if(strcmp(st2,st1)==0)
	printf("both strings are same\n");
	else
	printf("both strings are not same\n");
}
