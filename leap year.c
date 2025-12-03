#include<stdio.h>
int main()
{
	int Y;
	printf("Enter the Year to check:");
	scanf("%d",&Y);
	if(Y%4==0)
	{
		printf("It is a leap year:");
	}
	else
	{
		printf("It is not a leap year:");
	}
	return 0;
}