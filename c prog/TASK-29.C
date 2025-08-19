#include<stdio.h>
#include<conio.h>
/*
      5
     54
    543
   5432
  54321

*/
void main()
{

	int i,j,k;
	clrscr();
	for(i=5;i>=1;i--)
	{
	 for(j=1;j<=i-1;j++){
	     printf("  ");
	 }

	 for(k=5 ;k>=i;k--)
	 {
	  printf(" %d",k);
	 }
	 printf("\n");
	}
	getch();

}