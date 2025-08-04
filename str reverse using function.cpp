#include<stdio.h>
void strreverse(char st[])
{
	int i,l=0,temp;
	for(i=0;st[i]!='\0';i++)
	l++;
	for(i=0;i<l/2;i++)
		{
			temp=st[i];
			st[i]=st[l-i-1];
			st[l-i-1]=temp;
		}
	}
int main ()
{
char st[20];
	printf("enter string:");
	scanf("%s",st);
	strreverse(st);
	printf("%s",st);
}
