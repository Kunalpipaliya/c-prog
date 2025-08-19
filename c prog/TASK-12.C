#include<stdio.h>
#include<conio.h>
/*fibonacci series*/
void main()
{
	int n1=1,n2=0,n3,n=0;
	clrscr();
	printf("Fibonacci series\n");
	while(n<=10){
	 n3=n1+n2;
	 n1=n2;
	 n2=n3;
	 printf(" %d ",n1);
	 n++;
	}
	getch();
}