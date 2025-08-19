#include<stdio.h>
#include<conio.h>
//sum of array
void main()
{
	int arr[]={5,10,15,20};
	int sum=0,i,size;
	clrscr();
	size=sizeof(arr)/sizeof(int);
	for(i=0;i<size;i++)
	{
		printf("%d ",arr[i]) ;
		sum+=arr[i];

	}
	printf("\nsum of array = %d",sum);

	getch();
}