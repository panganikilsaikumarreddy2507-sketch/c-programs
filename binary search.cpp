#include<stdio.h>
int main()
{
	int siz;
	int flag=0;
	printf("size=");
	scanf("%d",&size);
	int arr[size],low=0,high=size-1,mid;
	printf("\narray numbers=");
	for(int i=0;i<size;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(int i=0;i<size;i++)
	{
		printf("%d",arr[i]);
	}
	int key;
	printf("\nkey value");
	scanf("%d",&key);
	while(low<=high)
	{
		mid=(low+high)/2;
	if(key==arr[mid])
		{
			printf("found");
			flag=1;
			break;
			
		}
		else if(key<arr[mid])
		{
			high=mid-1;
	}
	else
	{
		low=mid+1;
	}
		
		
	}
	if(flag==0){
	
			printf("not found");
		}
			return 0;

	 
}
