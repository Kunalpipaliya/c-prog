#include<stdio.h>
#include<conio.h>
/*
  reverse of an array
*/
void main()
{
	int arr[10],i,size,t;
	clrscr();
	printf("enter size of an array : ");
	scanf("%d",&size);
	for(i=0;i<size;i++)
	{
		printf("arr[%d] : ",i);
		scanf("%d",&arr[i]);
	}
	for(i=0;i<size/2;i++)
	{
		t=arr[i];
		arr[i] = arr[size-1-i];
		arr[size-1-i]=t;
	}

	for(i=0;i<size;i++)
	{
		printf("\narr[%d] : %d",i,arr[i]);
	}

	getch();
}
/*
	merge array
	Enter size of first array : 3  // a
	1
	2
	3
	Enter size of second array : 4  //b
	11
	22
	33
	44

	result  //c
	1
	2
	3
	11
	22
	33
	44
*/