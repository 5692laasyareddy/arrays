#include<stdio.h>
int main()
{
	int arr[100];
	int i,sum=0,size;
	printf("enter the size of the array[<100]:");
	scanf("%d",&size);
	printf("enter the elements of the array:\n");
	for(i=0;i<size;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(int i=0;i<size;i++)
	{
		sum=sum+arr[i];
	}
	printf("sum of all the elements of an array:%d",sum);
	return 0;
}
