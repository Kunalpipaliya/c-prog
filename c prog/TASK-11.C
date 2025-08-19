#include<stdio.h>
#include<conio.h>
/*find armstrong number */
void main()
{
 int n,arm=0,rem,cube,newn;
 clrscr();
 printf("enter number : ");
 scanf("%d",&n);
 newn=n;
 while(n!=0){
	rem=n%10;
	n=n/10;
	cube=rem*rem*rem;
       //	printf("\n%d",cube);
	arm+=cube;

 }
 printf("\n%d",arm);
 printf(arm==newn?"\narmstrong number":"\nnot armstrong number");
 getch();
}