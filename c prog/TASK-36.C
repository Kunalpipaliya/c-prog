#include<stdio.h>
#include<conio.h>
/*
	6
      6 7
    6 7 8
  6 7 8 9
*/
void main()
{
	int i,j,k;
	clrscr();
	for(i=6;i<=9;i++){
	 for(j=3;j>=i-5;j--){
		 printf("  ");
	 }
	 for(k=6;k<=i;k++){
	  printf(" %d",k);
	 }
	 printf("\n");
	}
	getch();
}