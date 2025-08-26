#include<stdio.h>
#include<conio.h>
enum bool{true=1,false=0};
void main()
{
	enum bool b=true;


	clrscr();
	if(b)
	{
		printf("true");
	}
	else{
		printf("false");
	}

	getch();
}