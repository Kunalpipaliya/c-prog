#include<stdio.h>
#include<conio.h>
/*
	  1
	2 1
      3 2 1
    4 3 2 1
  5 4 3 2 1
*/
void main()
{
	int i,j,k;
	clrscr();
	for(i=1;i<=5;i++)
	{
	 for(j=4;j>=i;j--){
	  printf("  ");
	 }
	 for(k=i;k>=1;k--){
	  printf(" %d",k);
	 }
	 printf("\n");
	}

	getch();
}