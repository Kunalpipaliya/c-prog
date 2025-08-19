#include<stdio.h>
#include<conio.h>
/*
	1
      2 3
    4 5 6
  7 8 9 10
*/
void main()
{
	int i,j,k,cnt=1;
	clrscr();
	for(i=1;i<=4;i++){
	 for(j=3;j>=i;j--){
	  printf("  ");
	 }
	 for(k=1;k<=i;k++){
	  printf(" %d",cnt);
	  cnt++;
	 }
	 printf("\n");
	}
	getch();
}