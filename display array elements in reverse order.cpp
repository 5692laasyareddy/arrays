#include <stdio.h>

int main()

{

int arr[100];

int n;

// Input the size of the array
 printf("Enter the size of the array: "); 
 scanf("%d", &n);

// Input the array
 printf("Enter an array: "); 
 for (int i = 0; i<n; i++)
{ 
 scanf("%d", &arr[i]);
}
// Printing the reverse of the array 
printf("Reversed array: "); 
for (int i = n-1; i>=0; i--)
{ 
 printf("%d ", arr[i]);
}
return 0;
}
