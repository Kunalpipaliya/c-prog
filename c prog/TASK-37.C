#include<stdio.h>
#include<conio.h>
/*
	  1
	2 2 2
      3 3 3 3 3
    4 4 4 4 4 4 4
  5 5 5 5 5 5 5 5 5
    4 4 4 4 4 4 4
      3 3 3 3 3
	2 2 2
	  1
*/
void main()
{
	int i,j,k,a,b;
	clrscr();
	for(i=1;i<=5;i++){
	 for(j=5;j>i;j--){
	  printf("  ");
	 }
	 for(k=1;k<=i;k++)
	 {
	  printf("%d ",i) ;
	 }
	 for(a=2;a<=i;a++)
	 {
	  printf("%d ",i)  ;
	 }
	 printf("\n");
	}
	for(i=4;i>=1;i--){
	for(j=4;j>=i;j--){
	 printf("  ");
	}
	 for(k=i;k>=1;k--){
	  printf("%d ",i);
	 }
	 for(a=1;a<i;a++){
	  printf("%d ",i);
	 }
	 printf("\n");
	}
	getch();
}