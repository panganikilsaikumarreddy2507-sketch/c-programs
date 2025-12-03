#include <stdio.h>
int main()
{
	int a[10][10],t[10][10],i,j;
	printf("enter the elements in a :");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			scanf("%d",&a[i][j]);
			
		}
	}	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			printf("%d\t",a[i][j]);
			
		}printf("\n");
		
	}
		for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			t[j][i]=a[i][j];
			
		}
	}
		for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
		printf("%d\t",t[j][i]);
			
		}printf("\n");
	}
	
}

