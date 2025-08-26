#include<stdio.h>
#include<conio.h>
//factorial using recursion  function
void fact(int i,int n,int f)
{
	f=f*i;
	i--;
	if(i>0)
	{
	      fact(i,n,f);
	      return f;
	}
	printf("%d ",f);
}
void main()
{
	int n,f=1;
	clrscr();
	printf("enter number : ");
	scanf("%d",&n);
	fact(n,n,f);
	getch();
}