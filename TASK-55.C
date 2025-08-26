#include<stdio.h>
#include<conio.h>
//lowercase to uppercase user input character
void main()
{
	int i,j;
	char c;
	clrscr();
	printf("enter char : ");
	scanf("%c",&c);
	//printf("ASCII of %c :  %d",c,c);
	//A-Z(65-90) & a-z(97-122)
	//if(c>=65 && c<=90)
	if(c>='a' && c<='z')
	{
		c=c-32;
	}
	/*for(i=65;i<=90;i++)
	{
		for(j=97;j<=122;j++)
		{
			if(c-i==32)
			{
				c=i;
			}
		}
	}*/
	printf("\nuppercase : %c",c);
	//printf("\nASCII of %c : %d",c,c);
	getch();
}