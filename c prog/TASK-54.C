#include<stdio.h>
#include<conio.h>
//sum of diagonal and anti-diagonl elements
void main()
{
	int arr[10][10],i,j,row,col,sum=0,sum2=0,cnt;
	clrscr();
	printf("enter number of rows : ");
	scanf("%d",&row);
	printf("enter number of cols : ");
	scanf("%d",&col);
	cnt=col;
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			//printf("%d-%d ",i,j);
			//continue;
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


	for(i=0;i<row;i++)
	{
		for(j=col-1;j>=0;j--)
		{

			if(i==j)
			{
				sum+=arr[i][j];
			}


			if(j==cnt-1)
			{
				//printf("%d ",arr[i][j]);
				sum2+=arr[i][j];

			}
		}
		cnt--;

	}
	printf("\nsum of diagonl elements = %d",sum);
	printf("\nsum of anti-diagonal element = %d",sum2);
	getch();
}