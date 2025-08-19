#include<stdio.h>
#include<conio.h>
//while loop task-6 print 1 to 10 and total of 1 to 10
void main()
{
	int n=1,total=0;
	clrscr();
	while(n<=10)
	{
		printf("%d\n",n);
		total+=n;
		n++;
	}
	printf("total of 1 to 10 = %d",total);

	getch();
}