#include<stdio.h>
int main()
{
	int n=5;
	int fact=1;
	for(int i=2;i<=n;i++)
	{
		fact*=i;
	}
	printf("%d",fact);
}