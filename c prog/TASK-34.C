#include<stdio.h>
#include<conio.h>
/*
	   1
	 1 0
       1 0 1
     1 0 1 0
   1 0 1 0 1
*/
void main()
{
	int i,j,k;
	clrscr();
	for(i=1;i<=5;i++){
	 for(j=4;j>=i;j--){
	  printf("  ");
	 }
	 for(k=1;k<=i;k++){
	  printf(" %d",k%2);
	 }

	 printf("\n");
	}
	getch();
}