#include <stdio.h>
int main()
{
	int a[10][10],b[10][10],c[10][10],i,j,k;
	printf("enter the elememts of matrix a:");
	for(i=0;i<2;i++)
	{for(j=0;j<2;j++)
	{
		scanf("%d",&a[i][j]);
		
	}
	
	} printf("elements of matrix b:");
	for(i=0;i<2;i++)
	{for(j=0;j<2;j++)
	{
		scanf("%d",&b[i][j]);
		
	}}
	printf("\nthe elemets of matrix a:\n");
	
	for(i=0;i<2;i++)
	{for(j=0;j<2;j++)
	{
		printf("%d\t",a[i][j]);
		
	}printf("\n");}
	printf("\nthe elemets of matrix b:\n");
	for(i=0;i<2;i++)
	{for(j=0;j<2;j++)
	{
		printf("%d\t",b[i][j]);
		
	}printf("\n");}
	

		
			
		
			//logic for multiplication of two matrices of matrix
			printf("logic of mulriplication ");
			for(i=0;i<2;i++)
			{
				for(j=0;j<2;j++){
				c[i][j]=0;
				for(k=0;k<2;k++)
				{
					c[i][j]+=a[i][k]*b[k][j];
					}	
				}
			}
			printf("\n sum of the matrix\n");
for(i=0;i<2;i++)
{
	for(j=0;j<2;j++)
	{
		printf("%d\t",c[i][j]);
		
	}printf("\n");
	
}}

	
	
	
	
	
	
	
	
	
	
