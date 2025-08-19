#include<stdio.h>
#include<conio.h>
//sum of row element
void main()
{

	int a[10][10],i,j,size,row,col,sum=0;
	clrscr();
	printf("enter num of rows : ");
	scanf("%d",&row);
	printf("enter num of cols : ");
	scanf("%d",&col);
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			printf("a[%d][%d] : ",i,j);
			scanf("%d",&a[i][j]);
		}
	}


	for(i=0;i<row;i++)
	{
		sum=0;
		for(j=0;j<col;j++)
		{
			printf("%d ",a[i][j]);
			sum+=a[i][j];
		}

		printf("=%d\n",sum);

	}

	getch();


}