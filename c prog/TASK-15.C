#include<stdio.h>
#include<conio.h>
/* if enter between 100 to 200 then print "welcome" otherwise ask "enter number" */
void main(){
	int n,i=1;
	clrscr();

	printf("enter number : ");
	scanf("%d",&n);

	while(n<100 || n>200)
	{
		printf("enter number : ");
		scanf("%d",&n);
	}

	printf("welcome");

	getch();
}