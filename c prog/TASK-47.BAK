#include<stdio.h>
#include<conio.h>
//remove element from array
void main()
{
	int arr[10],i,j,t,size,n;
	clrscr();
	printf("enter size : ");
	scanf("%d",&size);
	for(i=0;i<size;i++)
	{
		printf("arr[%d] : ",i);
		scanf("%d",&arr[i]);
	}
	printf("\nenter remove index : ");
	scanf("%d",&n);
	for(i=n;i<size;i++)
	{
		arr[i] = arr[i+1];
	}
	size--;
	for(i=0;i<size;i++)
	{
		printf("\narr[%d] : %d ",i,arr[i]);
	}


	getch();

}
/*
	{1,2,3,4,5}
	Enter add index : 1
	Enter add value : 1000
	{1,1000,2,3,4,5}
*/