#include<stdio.h>
#include<conio.h>
//table using recursion function
void table(int i,int n)
{
	int f=1;
	printf("\n%d * %d = %d",n,i,n*i);
	i++;
	if(i<=10)
	{

		table(i,n);

	}


}
void main()
{

	int n;
	clrscr();
	printf("enter number : ");
	scanf("%d",&n);
	table(1,n);
	getch();
}