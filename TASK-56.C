#include<stdio.h>
#include<conio.h>
//check inputed value is number or not
void main()
{
	int i;
	char c;
	clrscr();
	printf("enter char : ");
	scanf("%c",&c);
	printf("%d\n",c);
	if(c<58&&c>47)
	{
		printf("%c is number ",c);
	}
	else {
		printf("%c id not a number",c);
	}
	getch();
}