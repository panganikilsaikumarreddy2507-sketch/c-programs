#include<stdio.h>
int main()
{
	int size;
	int flag=0;
	printf("size=");
	scanf("%d",&size);
	int arr[size];
	printf("array numbers");
	for(int i=0;i<size;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(int i=0;i<size;i++)
	{
		printf("%d",arr[i]);
	}
	int key;
	printf("key value");
	scanf("%d",&key);
	for(int i=0;i<size;i++)
	{
		if(key==arr[i])
		{
			printf("found");
			flag=1;
			break;
			
		}
		
	}
	if(flag==0){
	
			printf("not found");
		}
	return 0;
	 
}
