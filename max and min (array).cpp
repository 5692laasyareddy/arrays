#include<stdio.h>
int main()
{
int arr[10], max, min, size, i;
printf("Enter size of the array[<10]:");
scanf("%d",&size);
printf("Enter elements of an array: ");
for(i=0;i<size;i++)
{
scanf("%d",&arr[i]);
min=max=arr[0];
}
for(i=1;i<size;i++)
{
if(arr[i]>max) max=arr[i];
if(arr[i]<min) min=arr[i];
}
printf("\nMaximum is: %d", max);
printf("\nMinimum is: %d\n", min);
return 0;
}

