#include<stdio.h>
#include<conio.h>
/*
  1 2 3 4 4 3 2 1
  1 2 3     3 2 1
  1 2         2 1
  1      	1
  1	        1
  1 2	      2 1
  1 2 3	    3 2 1
  1 2 3 4 4 3 2 1

*/
void main()
{
	int i,j,k,a,s;
	clrscr();
	for(i=4;i>=1;i--){
	 for(k=1;k<=i;k++){
	  printf("%d ",k);
	 }
	 for(a=3;a>=i;a--){
	  printf("  ");
	 }
	 for(s=3;s>=i;s--){
	  printf("  ");
	 }
	 for(j=i;j>=1;j--){
	 printf("%d ",j);
	 }
	 printf("\n");
	}
	for(i=1;i<=4;i++){
	 for(k=1;k<=i;k++){
	  printf("%d ",k);
	 }
	 for(j=3;j>=i;j--){
	  printf("  ");
	 }
	 for(s=3;s>=i;s--){
	  printf("  ");
	 }
	 for(a=i;a>=1;a--){
	  printf("%d ",a);
	 }
	 printf("\n");
	}
	getch();
}