#include<stdio.h>
#include<conio.h>
//find min element from every columns
void main()
{
	int arr[10][10],i,j,row,col,min;
	clrscr();
	min=arr[0][i];
	printf("enter number of rows : ");
	scanf("%d",&row);
	printf("enter number of cols : ");
	scanf("%d",&col);
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			printf("arr[%d][%d] : ",i,j);
			scanf("%d",&arr[i][j]);
		}

	}
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			printf("%d ",arr[i][j]);
		}
		printf("\n");
	}
	printf("------------\n");
	for(i=0;i<col;i++)
	{
		min=arr[0][i];
		for(j=0;j<row;j++)
		{
			if(arr[j][i]<min)
			{
			       min=arr[j][i];
			}
		}
		printf("%d ",min);
	}
	getch();
}
