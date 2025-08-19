#include<stdio.h>
#include<conio.h>
/*
	{1,2,3,4,5}
	Enter add index : 1
	Enter add value : 1000
	{1,1000,2,3,4,5}
*/

void main()
{
	int arr[10],i,size,ni,n;
	clrscr();
	printf("enter size : ");
	scanf("%d",&size);
	for(i=0;i<size;i++)
	{
		printf("arr[%d] : ",i);
		scanf("%d",&arr[i]);
	}
	printf("\n\nenter add index : ");
	scanf("%d",&ni);
	printf("\nenter value of element : ");
	scanf("%d",&n);

	for(i=size;i>ni;i--)
	{
		arr[i]=arr[i-1];
	}
	size++;
	arr[i]=n;

	for(i=0;i<size;i++)
	{
		printf("\narr[%d] : %d",i,arr[i]);
	}


	getch();
}