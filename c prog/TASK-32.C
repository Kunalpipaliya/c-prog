#include<stdio.h>
#include<conio.h>
/*
  1 2 3 4 5
    1 2 3 4
      1 2 3
	1 2
	  1
*/
void main()
{
	int i,j,k;
	clrscr();
	for(i=5;i>=1;i--){
	 for(j=4;j>=i;j--){
	  printf("  ");
	 }
	 for(k=1;k<=i;k++){
	  printf(" %d",k);
	 }
	 printf("\n");
	}

	getch();
}