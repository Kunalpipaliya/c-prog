#include<stdio.h>
#include<conio.h>
/*find prime number*/
void main()
{
	int n,i=1,c=0;
	clrscr();
	printf("enter number : ");
	scanf("%d",&n);
	while(i<=n)
	{
		if(n%i==0)
		{
			c++;
		}
		i++;
	}
	if(c==2)
	{
		 printf("\n%d is prime number",n);
	}
	else
	{
		 printf("\n%d is not prime number",n);
	}
	getch();
}