#include <stdio.h>
int fibonacci(int);
int main()
{
	int n,i;
	printf("enter the number of terms in fibonacci series ");
	scanf("%d",&n);
	printf("fibonacci series \n:");
	for(i=0;i<n;i++)
	{
		printf("%d",fibonacci(i));
		
	}
	return 0;
}
int fibonacci(int n)
{
	if(n<=1)
	{
		return n;
		
	}
	else{
		return fibonacci(n-1)+fibonacci(n-2);
		
	}
}
